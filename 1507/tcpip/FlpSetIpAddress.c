/*
 * XREFs of FlpSetIpAddress @ 0x1C0095CC8
 * Callers:
 *     FlSetInterface @ 0x1C00971E0 (FlSetInterface.c)
 * Callees:
 *     FlpSetArpNDOffload @ 0x1C0095E44 (FlpSetArpNDOffload.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009904C (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C0183D58 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C01844F0 (FlpSetAddressWolPattern.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned __int16 v6; // r14
  __int64 v7; // r8
  int active; // r15d
  int v9; // eax
  bool v10; // zf
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  char v16; // al
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v23 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v1 + 40);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL);
  if ( (*(_DWORD *)(v5 + 1016) & 0x400) == 0 || *(_DWORD *)(v5 + 216) )
    return 3221225473LL;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 0LL, &v23);
  if ( active < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_91af55db0303340730d658a8111f5cf1_Traceguids,
      *(unsigned int *)(v5 + 936),
      active);
  }
  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    if ( *(_DWORD *)(a1 + 28) != 4 )
      goto LABEL_15;
    v7 = *(unsigned int *)(v4 + 52);
    if ( !(_DWORD)v7 )
      goto LABEL_15;
    v12 = v5;
    v16 = *(_DWORD *)(v5 + 148) & 0xC;
    if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
    {
      if ( v16 != 4 )
      {
        v13 = FlpSetAddressWolPattern(v5, v6, 4244701451LL, v4);
        goto LABEL_14;
      }
      v17 = 0LL;
      v18 = 4244701451LL;
    }
    else
    {
      if ( v16 != 4 )
      {
        v11 = 4244701455LL;
LABEL_13:
        v13 = FlpSetArpNDOffload(v12, v6, v11, v4);
LABEL_14:
        v2 = v13;
        goto LABEL_15;
      }
      v17 = 1LL;
      v18 = 4244701455LL;
    }
    v13 = FlpTryToEnqueuePmRemoveOid(v5, v18, v7, v17);
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v5 + 712) & 1) == 0
    && ((v19 = *(_DWORD *)(v5 + 732), v6 != 2) ? (v20 = (v19 & 2) == 0) : (v20 = (v19 & 1) == 0), v20)
    || (*(_BYTE *)(v4 + 48) & 1) == 0
    && ((v9 = *(_DWORD *)(v5 + 732), v6 == 2) ? (v10 = (v9 & 1) == 0) : (v10 = (v9 & 2) == 0), v10) )
  {
    v2 = -1073741637;
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 148) & 0xC) == 0 )
    {
      FlpFlushQueuedPmRemoveOids(v5);
      if ( (*(_BYTE *)(v4 + 48) & 1) != 0 )
      {
        v21 = *(_DWORD *)(v5 + 732);
        if ( v6 == 2 ? (v21 & 1) == 0 : (v21 & 2) == 0 )
        {
          v2 = FlpSetAddressWolPattern(v5, v6, 4244701450LL, v4);
          if ( v2 >= 0 )
            *(_BYTE *)(v4 + 48) |= 2u;
          goto LABEL_15;
        }
      }
      v11 = 4244701453LL;
      v12 = v5;
      goto LABEL_13;
    }
    v2 = -1073676271;
  }
LABEL_15:
  if ( active >= 0 )
  {
    LOBYTE(v7) = 1;
    v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, v7, &v23);
    if ( v14 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_91af55db0303340730d658a8111f5cf1_Traceguids,
        *(unsigned int *)(v5 + 936),
        v14);
    }
  }
  return (unsigned int)v2;
}
