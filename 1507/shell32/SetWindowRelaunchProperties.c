/*
 * XREFs of SetWindowRelaunchProperties @ 0x1800A1290
 * Callers:
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1801051B8 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     sub_180497AB0 @ 0x180497AB0 (sub_180497AB0.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800AEF40 (SHGetPropertyStoreForWindow.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800D53B0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800D55C0 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SetWindowRelaunchProperties(
        HWND a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6)
{
  int v6; // esi
  HRESULT inited; // r14d
  int v8; // edi
  __int64 *v9; // r15
  __int64 v10; // rbx
  const unsigned __int16 *v11; // rcx
  __int64 (__fastcall *v12)(CWindowPropStore *__hidden, PROPERTYKEY *, PROPVARIANT *); // r12
  HRESULT v13; // eax
  unsigned int (__fastcall *v14)(CWindowPropStore *__hidden); // rdi
  unsigned __int16 *Source[5]; // [rsp+20h] [rbp-58h]
  void *ppv; // [rsp+48h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  if ( (dword_180717520 & 1) == 0 )
  {
    qword_180717528[0] = (__int64)&PKEY_AppUserModel_PreventPinning;
    dword_180717520 |= 1u;
    qword_180717530 = (__int64)&PKEY_AppUserModel_RelaunchCommand;
    qword_180717538 = (__int64)&PKEY_AppUserModel_RelaunchIconResource;
    qword_180717540 = (__int64)&PKEY_AppUserModel_RelaunchDisplayNameResource;
    qword_180717548 = (__int64)&PKEY_AppUserModel_ID;
  }
  Source[1] = a3;
  v6 = 0;
  Source[4] = a2;
  Source[0] = 0LL;
  Source[2] = a4;
  Source[3] = a5;
  inited = SHGetPropertyStoreForWindow(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    v8 = 0;
    v9 = qword_180717528;
    v10 = 0LL;
    do
    {
      if ( (unsigned __int64)v8 >= 5 )
        break;
      v11 = Source[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        inited = InitPropVariantFromString(v11, &pvar);
      }
      else if ( (unsigned int)operator==(qword_180717528[v10], &PKEY_AppUserModel_PreventPinning) && a6 )
      {
        inited = 0;
        pvar.vt = 11;
        pvar.iVal = -1;
      }
      if ( inited >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
        if ( v12 == CWindowPropStore::SetValue )
          v13 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, (PROPERTYKEY *)qword_180717528[v10], &pvar);
        else
          v13 = v12((CWindowPropStore *)ppv, (PROPERTYKEY *)qword_180717528[v10], &pvar);
        inited = v13;
        PropVariantClear(&pvar);
      }
      ++v8;
      ++v10;
    }
    while ( inited >= 0 );
    if ( inited < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, __int64, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
        ++v6;
        ++v9;
      }
      while ( (unsigned __int64)v6 < 5 );
    }
    v14 = *(unsigned int (__fastcall **)(CWindowPropStore *__hidden))(*(_QWORD *)ppv + 16LL);
    if ( v14 == CWindowPropStore::Release )
      CWindowPropStore::Release((CWindowPropStore *)ppv);
    else
      v14((CWindowPropStore *)ppv);
  }
  return (unsigned int)inited;
}
