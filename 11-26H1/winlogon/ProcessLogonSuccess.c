/*
 * XREFs of ProcessLogonSuccess @ 0x1400447D4
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009BBD8 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140051048 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A4C60 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall ProcessLogonSuccess(CFveAutoPtr *a1, void *a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  CMachine *v6; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v3 = CFveAutoPtr::ClearAllFailedCounts(a1);
    v4 = v3;
    if ( v3
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v3);
    }
    return v4;
  }
  v8 = 0;
  v5 = CFveAutoPtr::SetFailedCountForSID(a1, a2, 0, &v8);
  v4 = v5;
  if ( !v5 )
    goto LABEL_12;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v5);
LABEL_12:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v8 && v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 3u )
    WPP_SF_(*((_QWORD *)v6 + 2), 0x34u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  return v4;
}
