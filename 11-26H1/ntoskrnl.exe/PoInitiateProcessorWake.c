/*
 * XREFs of PoInitiateProcessorWake
 * Callers:
 *     HalRequestIpiSpecifyVector
 *     KiFlushSoftwareInterruptBatch
 *     KiSendClockInterruptToTargetProcessor
 *     KiSendSoftwareInterruptAffinity
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalRequestIpi
 *     KeGetPrcb
 *     memset_0
 *     PpmIdleTransitionStall
 *     PpmIdleUpdateSynchronizationState
 */

char __fastcall PoInitiateProcessorWake(unsigned int a1)
{
  __int64 Prcb; // r14
  __int64 v3; // r15
  unsigned __int32 *v4; // rsi
  int v5; // ebx
  __int64 v6; // r12
  char updated; // al
  char v8; // di
  unsigned __int16 i; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D0h]
  struct _KAFFINITY_EX v13; // [rsp+40h] [rbp-C0h] BYREF

  memset_0(&v13, 0, sizeof(v13));
  Prcb = KeGetPrcb(a1);
  v3 = *(_QWORD *)(Prcb + 35008);
  v4 = (unsigned __int32 *)(Prcb + 35100);
  v5 = HIBYTE(*(_DWORD *)(Prcb + 35100));
  v6 = *(_QWORD *)(v3 + 664);
  while ( 1 )
  {
    if ( (unsigned __int8)(v5 - 2) > 4u && (unsigned __int8)v5 < 9u )
    {
      return 0;
    }
    if ( (_BYTE)v5 == 2 )
    {
      v5 = HIBYTE(*v4);
      goto LABEL_12;
    }
    if ( (((_BYTE)v5 - 3) & 0xFC) != 0 )
    {
      break;
    }
    if ( (_BYTE)v5 == 5 )
    {
      goto LABEL_11;
    }
    updated = PpmIdleUpdateSynchronizationState(v4, 8u, v5);
    if ( updated == (_BYTE)v5 )
    {
      if ( !*(_BYTE *)(Prcb + 35085) )
      {
        return 1;
      }
      v11[0] = 0LL;
      v11[1] = PopIdleTransitionTimeout;
      v12 = (unsigned __int64)Prcb;
      while ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v6) )
      {
        if ( HIBYTE(*v4) != 8 )
        {
          return 0;
        }
        PpmIdleTransitionStall((__int64)v11);
      }
      return guard_dispatch_icall_no_overrides(v6);
    }
    LOBYTE(v5) = updated;
LABEL_12:
    _mm_pause();
  }
  if ( (_BYTE)v5 != 5 )
  {
    goto LABEL_12;
  }
LABEL_11:
  v8 = 0;
  LOBYTE(v5) = PpmIdleUpdateSynchronizationState(v4, 7u, 5u);
  if ( (_BYTE)v5 != 5 )
  {
    goto LABEL_12;
  }
  *(_QWORD *)&v13.Count = 2097153LL;
  memset_0(&v13.8, 0, sizeof(v13.8));
  RtlpCopyAffinityEx(&v13, v13.Size, (struct _KAFFINITY_EX *)(v3 + 72));
  for ( i = 0; i < v13.Count; ++i )
  {
    if ( v13.Bitmap[i] )
    {
      HalRequestIpi(0, &v13.Count);
      return v8;
    }
  }
  return v8;
}
