/*
 * XREFs of ?GetCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z @ 0x180398070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802E6C8C (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall NavPanePinnedFolderOptionBase::GetCheckState(NavPanePinnedFolderOptionBase *this, int *a2)
{
  char v5[4]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  *a2 = 0;
  v5[0] = 0;
  v6 = 0;
  if ( (int)wil::wnf_query_nothrow<unsigned long>((__int64)this, v5, &v6) >= 0 && v5[0] )
  {
    if ( (v6 & *((_DWORD *)this + 6)) != 0 )
    {
      *a2 = 1;
      return 0LL;
    }
    if ( (v6 & *((_DWORD *)this + 7)) != 0 )
    {
      *a2 = 0;
      return 0LL;
    }
  }
  return (*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8, a2);
}
