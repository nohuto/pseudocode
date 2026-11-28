/*
 * XREFs of FlpAcceptPacket @ 0x1C018ED54
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0073390 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0073A10 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     FlpLookupGroup @ 0x1C0098DC4 (FlpLookupGroup.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

bool __fastcall FlpAcceptPacket(const void *a1, int a2, __int64 a3, char a4)
{
  unsigned __int16 v4; // r15
  char v5; // bl
  int v9; // edx
  volatile signed __int32 *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rbp
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(unsigned __int8 *)(a3 + 986);
  v5 = 0;
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
      return v9 == 1;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a3 + 220) != 32 )
    return 1;
  if ( *(_DWORD *)(a3 + 992) == 3 )
  {
LABEL_10:
    if ( (*(_DWORD *)(a3 + 1020) & 4) == 0 )
    {
      v11 = (volatile signed __int32 *)(a3 + 40);
      if ( a4 )
        RtlAcquireReadLockAtDpcLevel(v11);
      else
        RtlAcquireReadLock(v11, &NewIrql);
      v12 = FlpLookupGroup(a3 + 232, a1, v4);
      _InterlockedDecrement((volatile signed __int32 *)(a3 + 48));
      v13 = v12;
      if ( !a4 )
        KeLowerIrql(NewIrql);
      if ( !v13 )
        goto LABEL_17;
      return 1;
    }
    return 1;
  }
  if ( memcmp(a1, (const void *)(a3 + 1264), *(unsigned __int8 *)(a3 + 986)) )
  {
LABEL_17:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_1586f482275c7965218a94f37cce0c1a_Traceguids,
        *(_DWORD *)(a3 + 936));
    }
    return v5;
  }
  return 1;
}
