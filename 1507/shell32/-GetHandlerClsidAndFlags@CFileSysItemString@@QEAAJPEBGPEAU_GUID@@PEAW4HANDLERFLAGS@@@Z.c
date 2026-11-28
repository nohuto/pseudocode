/*
 * XREFs of ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043AF34
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1803F5960 (-GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z @ 0x18040A0C8 (-IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x18043A7C0 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z @ 0x18043AC90 (-GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z.c)
 *     ?GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z @ 0x18043AE24 (-GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z.c)
 *     ?_HandlerTypeStringToKnownHandlerType@CFileSysItemString@@IEAA?AW4KNOWNHANDLERTYPE@@PEBG@Z @ 0x18043D6EC (-_HandlerTypeStringToKnownHandlerType@CFileSysItemString@@IEAA-AW4KNOWNHANDLERTYPE@@PEBG@Z.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043D7D0 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 *     ?_LookupFileSystemPropertyOverridesForHandler@CFileSysItemString@@IEAAXAEBU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043D870 (-_LookupFileSystemPropertyOverridesForHandler@CFileSysItemString@@IEAAXAEBU_GUID@@PEAW4HANDLERFL.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x18043DB90 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 */

__int64 __fastcall CFileSysItemString::GetHandlerClsidAndFlags(
        CFileSysItemString *this,
        __int64 SecuritySet,
        struct _GUID *a3,
        enum HANDLERFLAGS *a4)
{
  struct _GUID *v4; // rsi
  __int64 v7; // r13
  __int64 v8; // rdx
  int FlagsForClsid; // ebp
  __int64 v10; // r8
  unsigned int v11; // r9d
  HRESULT FilterClsid; // ebx
  const WCHAR *v13; // rax
  CFileSysItemString *v14; // rcx
  unsigned int v15; // r12d
  __int64 v16; // rcx
  const unsigned __int16 *v19; // [rsp+28h] [rbp-80h] BYREF
  int v20; // [rsp+30h] [rbp-78h]
  void *lpMem; // [rsp+38h] [rbp-70h]
  int v22[2]; // [rsp+40h] [rbp-68h] BYREF
  char v23; // [rsp+48h] [rbp-60h] BYREF

  v4 = (struct _GUID *)&v23;
  if ( a3 )
    v4 = a3;
  *v4 = GUID_NULL;
  *(_DWORD *)a4 = 0;
  v7 = (unsigned int)CFileSysItemString::_HandlerTypeStringToKnownHandlerType();
  FlagsForClsid = CFileSysItemString::_LookupFileClassKnownHandler(this, v7, v4, a4);
  if ( FlagsForClsid < 0 )
  {
    FilterClsid = -2147467259;
    if ( (_DWORD)v7 == 3 )
    {
      v13 = CFileSysItemString::Class(this);
      FilterClsid = PSLookupPropertyHandlerCLSID(v13, v4);
      if ( FilterClsid >= 0 )
        CFileSysItemString::_LookupFileSystemPropertyOverridesForHandler(v14, v4, a4);
    }
    else if ( (_DWORD)v7 == 7 )
    {
      lpMem = 0LL;
      v20 = 0;
      v19 = CFileSysItemString::FSName(this, v8, v10, v11);
      if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v19, v22, *(_WORD *)(*((_QWORD *)this + 73) + 12LL)) >= 0
        && !v22[0] )
      {
        FilterClsid = CFileExtension::GetFilterClsid(this, v4);
      }
      CZeroInitNew::operator delete(lpMem);
    }
    v15 = 1;
    if ( FilterClsid < 0 )
    {
      if ( (_DWORD)v7 == 3 )
      {
        *(_DWORD *)a4 |= 1u;
        v15 = 0;
      }
      FlagsForClsid = (*(__int64 (__fastcall **)(CFileSysItemString *, __int64, GUID *, int *))(*(_QWORD *)this + 48LL))(
                        this,
                        16LL,
                        &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                        v22);
      if ( FlagsForClsid < 0 )
        goto LABEL_18;
      FlagsForClsid = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _GUID *))(**(_QWORD **)v22 + 40LL))(
                        *(_QWORD *)v22,
                        2168913922LL,
                        SecuritySet,
                        v4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 16LL))(*(_QWORD *)v22);
      if ( FlagsForClsid < 0 )
        goto LABEL_18;
    }
    FlagsForClsid = GetFlagsForClsid(v4, v15, a4);
    if ( FlagsForClsid < 0 )
LABEL_18:
      *v4 = (struct _GUID)xmmword_1806A5F50;
    CFileSysItemString::_SetFileClassKnownHandler(this, (unsigned int)v7, v4, *(unsigned int *)a4);
  }
  v16 = *(_QWORD *)&v4->Data1 - 0x4713945B43372ADALL;
  if ( *(_QWORD *)&v4->Data1 == 0x4713945B43372ADALL )
    v16 = *(_QWORD *)v4->Data4 - 0x6FAE38B317D2DB82LL;
  if ( !v16 )
    return (unsigned int)-2147467263;
  return (unsigned int)FlagsForClsid;
}
