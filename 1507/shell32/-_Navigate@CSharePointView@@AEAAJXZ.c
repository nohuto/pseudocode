/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042D860
 * Callers:
 *     ?Refresh@CSharePointView@@UEAAJXZ @ 0x18042C8F0 (-Refresh@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18042CD34 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18042D608 (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x18038058C (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z @ 0x18042CA84 (-_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18042D700 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18051120C (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA **v2; // rcx
  const unsigned __int16 *v3; // r12
  int v4; // r15d
  const unsigned __int16 *v5; // rcx
  const unsigned __int16 *v6; // r14
  const WCHAR *v7; // rax
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v12[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v13[2088]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v14[2088]; // [rsp+12A0h] [rbp+11A0h] BYREF

  v2 = (struct _DPA **)((char *)this + 1904);
  if ( *v2 )
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(v2);
  v3 = L"FileOpen";
  v4 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &v11) >= 0 )
  {
    LODWORD(v10) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v10) >= 0 )
    {
      v5 = L"FileSave";
      if ( (v10 & 2) == 0 )
        v5 = L"FileOpen";
      v4 = v10 & 0x20;
      v3 = v5;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v6 = L"*.*";
  if ( v4 )
  {
    v6 = L"*.ms-folderpicker";
  }
  else if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
              *((_QWORD *)this + 237),
              &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
              &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v10 + 80LL))(v10, v12, 256LL) >= 0 )
    {
      v7 = v12;
      if ( !v12[0] )
        v7 = L"*.*";
      v6 = v7;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  memset_0(v13, 0, 0x1048uLL);
  v8 = BuildSharepointPathAndQuery(
         (const unsigned __int16 *)this + 388,
         v3,
         (const unsigned __int16 *)this + 648,
         v6,
         *((const unsigned __int16 **)this + 236),
         v13,
         0x824uLL);
  if ( v8 >= 0 )
  {
    v8 = CSharePointView::_BuildNavigateUrl(this, v13, v14);
    if ( v8 >= 0 )
      CSharePointView::_Navigate((HWND *)this, v14);
  }
  return (unsigned int)v8;
}
