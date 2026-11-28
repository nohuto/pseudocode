/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C0183B7C
 * Callers:
 *     FlSetInterface @ 0x1C00971E0 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01825F8 (FlpAddLocalPortWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C0183D58 (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int active; // ebp
  __int16 v7; // r9
  int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  v14 = 0LL;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 0LL, &v14);
  if ( active < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x2Fu,
      (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *(_DWORD *)(a1 + 936),
      active);
  }
  if ( a2 == -50265846 )
  {
    v7 = *(_WORD *)(v3 + 36);
    *(_DWORD *)(v3 + 208) = 0;
    v8 = FlpAddLocalPortWolPattern(
           a1,
           *(unsigned int *)(v3 + 40),
           0LL,
           v7,
           *(_DWORD *)(v3 + 200),
           L"LocalPortPattern",
           v13,
           (_DWORD *)(v3 + 208));
  }
  else
  {
    v9 = *(unsigned int *)(v3 + 208);
    if ( (_DWORD)v9 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) == 4 )
      {
        v8 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v9, 2LL);
      }
      else
      {
        v8 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        if ( v8 < 0
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          LODWORD(v12) = v8;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x30u,
            (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
            *(_DWORD *)(a1 + 936),
            v12);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
    }
    else
    {
      v8 = 0;
    }
  }
  if ( active >= 0 )
  {
    LOBYTE(v9) = 1;
    v10 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, v9, &v14);
    if ( v10 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v12) = v10;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x31u,
        (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(_DWORD *)(a1 + 936),
        v12);
    }
  }
  return (unsigned int)v8;
}
