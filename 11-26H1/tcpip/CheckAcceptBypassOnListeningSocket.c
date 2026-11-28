/*
 * XREFs of CheckAcceptBypassOnListeningSocket @ 0x1401390C0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     IsLayerBypassAllowed @ 0x1400430B0 (IsLayerBypassAllowed.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 */

__int64 __fastcall CheckAcceptBypassOnListeningSocket(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        _OWORD *a6)
{
  __int64 v6; // rsi
  unsigned __int16 v7; // di
  int v9; // r14d
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  void *v13; // r10
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v21; // [rsp+20h] [rbp-60h]
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h] BYREF
  __int64 v25; // [rsp+78h] [rbp-8h]

  v6 = (__int64)a6;
  LODWORD(v25) = 0;
  LODWORD(v23) = 0;
  v24 = 0LL;
  *a6 = 0LL;
  v7 = 44;
  v22 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  v9 = a4;
  if ( a2 != 2 )
    v7 = 46;
  a5 = 0;
  KfdGetLayerCacheEpoch(v7, &a5);
  if ( a5 == *(_DWORD *)(a1 + 408) )
  {
    v10 = 0LL;
    v11 = 7;
    if ( *(_DWORD *)(a1 + 412) == 1 )
      v11 = 4098;
    *(_DWORD *)v6 = v11;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 480);
    v13 = &gAleNullSid;
    v14 = 0LL;
    v15 = 0LL;
    v25 = *(_QWORD *)(v12 + 16);
    v16 = *(unsigned __int16 *)(v12 + 10);
    v17 = *(_QWORD *)(a1 + 488);
    LODWORD(v24) = v16;
    v23 = v17 + 224;
    LODWORD(v22) = *(_DWORD *)(v17 + 72);
    if ( *(_QWORD *)(a1 + 472) )
      v14 = *(_QWORD *)(a1 + 472);
    if ( *(_QWORD *)(v17 + 280) )
      v13 = *(void **)(v17 + 280);
    v18 = *(_QWORD *)(v17 + 144);
    if ( v18 )
      v15 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL);
    v19 = IsLayerBypassAllowed(
            v7,
            v14,
            v9,
            v14,
            (unsigned __int64)&v24,
            (__int64)&v22,
            (__int64)v13,
            v15,
            (*(_DWORD *)(a1 + 48) & 0x2000) != 0,
            *(_DWORD *)(a1 + 508),
            v6);
    v10 = v19;
    if ( v19 )
    {
      WfpReportError(v19, "CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(a1 + 408) = a5;
      if ( *(_DWORD *)v6 == 4098 )
      {
        *(_DWORD *)(a1 + 412) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          LODWORD(v21) = 6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_f0554b9388283345522378764b01d74f_Traceguids,
            v9,
            v21);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 412) = 0;
      }
    }
  }
  return v10;
}
