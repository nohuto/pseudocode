/*
 * XREFs of CheckAcceptBypassOnListeningSocket @ 0x1C00B0AE0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0023B20 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     IsLayerBypassAllowed @ 0x1C00B0C60 (IsLayerBypassAllowed.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall CheckAcceptBypassOnListeningSocket(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        int *a6)
{
  int *v6; // r14
  __int64 v9; // rsi
  __int64 v11; // r15
  bool v12; // zf
  unsigned __int16 v13; // bx
  int v14; // eax
  __int64 v16; // rcx
  void *v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // [rsp+60h] [rbp-38h] BYREF
  __int64 v24; // [rsp+68h] [rbp-30h]
  int v25; // [rsp+70h] [rbp-28h] BYREF
  __int64 v26; // [rsp+78h] [rbp-20h]

  v6 = a6;
  v9 = 0LL;
  v11 = 0LL;
  memset(a6, 0, 0x28uLL);
  v12 = a2 == 2;
  v13 = 44;
  if ( !v12 )
    v13 = 46;
  KfdGetLayerCacheEpoch(v13, &a5);
  if ( a5 == *(_DWORD *)(a1 + 376) )
  {
    v14 = 7;
    if ( *(_DWORD *)(a1 + 380) == 1 )
      v14 = 4098;
    *v6 = v14;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 440);
    v17 = &gAleNullSid;
    LODWORD(v18) = 0;
    v26 = *(_QWORD *)(v16 + 16);
    v19 = *(unsigned __int16 *)(v16 + 10);
    v20 = *(_QWORD *)(a1 + 448);
    v25 = v19;
    v24 = v20 + 104;
    v23 = *(_DWORD *)(v20 + 48);
    if ( *(_QWORD *)(a1 + 432) )
      v18 = *(_QWORD *)(a1 + 432);
    if ( *(_QWORD *)(v20 + 160) )
      v17 = *(void **)(v20 + 160);
    v21 = *(_QWORD *)(v20 + 96);
    if ( v21 )
      v11 = *(_QWORD *)(*(_QWORD *)(v21 + 8) + 32LL);
    v22 = IsLayerBypassAllowed(
            v13,
            v18,
            a4,
            (_DWORD)v17,
            (__int64)&v25,
            (__int64)&v23,
            (__int64)v17,
            v11,
            (*(_DWORD *)(a1 + 32) & 0x2000) != 0,
            *(_DWORD *)(a1 + 468),
            (__int64)v6);
    v9 = v22;
    if ( v22 )
    {
      WfpReportError(v22, (int)"CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(a1 + 376) = a5;
      if ( *v6 == 4098 )
      {
        *(_DWORD *)(a1 + 380) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_b0c4a65c5dc8bc2922f99d48ec1cbcbb_Traceguids, a4, 6);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 380) = 0;
      }
    }
  }
  return v9;
}
