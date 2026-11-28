/*
 * XREFs of ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011AA14
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x18011A4D0 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18011A760 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x180213AE0 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ @ 0x180238478 (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1803B24B0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 * Callees:
 *     TestQueryData @ 0x1800E0F54 (TestQueryData.c)
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800FBAE4 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall tip2::details::shared_data<1,0,0>::is_running(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // eax
  void *v6; // rcx
  bool v8; // bl
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v3 = *(_QWORD *)(a1 + 240);
  if ( !v3 || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
  {
LABEL_6:
    if ( v1 )
      LeaveCriticalSection(v1);
    return 0;
  }
  if ( !*(_DWORD *)(a1 + 232) )
  {
    v4 = *(_DWORD *)(a1 + 184);
    v9 = 0LL;
    *(_OWORD *)pv = 0LL;
    v11 = 0LL;
    v5 = (unsigned int)TestQueryData(v3, 0, v4, &v9);
    v6 = pv[1];
    if ( !v5 )
    {
      CoTaskMemFree(pv[1]);
      pv[1] = 0LL;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( v6 )
    {
      tip2::details::shared_data<1,0,0>::deserialize_data(a1, (__int64)&v9);
      v6 = pv[1];
    }
    else
    {
      *(_DWORD *)(a1 + 184) = pv[0];
    }
    CoTaskMemFree(v6);
  }
  v8 = (*(_DWORD *)(a1 + 64) & 0x100) == 0;
  if ( v1 )
    LeaveCriticalSection(v1);
  return v8;
}
