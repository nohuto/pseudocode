/*
 * XREFs of KiUnmaskSecondaryInterruptInternal
 * Callers:
 *     KeConnectInterrupt
 *     KeUnmaskInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpReleaseHighLevelLock
 *     KiAcquireSecondaryInterruptConnectLock
 */

__int64 __fastcall KiUnmaskSecondaryInterruptInternal(int a1, unsigned int a2)
{
  __int64 v3; // rdi
  KSPIN_LOCK *v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 *v8; // rcx
  unsigned int v9; // esi
  __int64 *v10; // rax
  int v11; // ebx
  unsigned __int8 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0;
  v3 = 48LL * (unsigned int)(a1 - 256);
  v4 = (KSPIN_LOCK *)(v3 + KiGlobalSecondaryIDT);
  KiAcquireSecondaryInterruptConnectLock((PKSPIN_LOCK)(v3 + KiGlobalSecondaryIDT), &v12);
  if ( !*(_BYTE *)(v3 + KiGlobalSecondaryIDT + 32) )
  {
    v5 = 296;
LABEL_5:
    HalpReleaseHighLevelLock(v4, v12);
    return v5;
  }
  v6 = *(_QWORD *)(v3 + KiGlobalSecondaryIDT + 40);
  if ( !v6 )
  {
    v5 = 0;
    goto LABEL_5;
  }
  v8 = (__int64 *)(v6 + 8);
  v9 = 0;
  v10 = (__int64 *)(v6 + 8);
  while ( 1 )
  {
    v11 = v10[12] & 1;
    if ( !v11 )
    {
      break;
    }
    v10 = (__int64 *)*v10;
    if ( v10 == v8 )
    {
      goto LABEL_11;
    }
  }
  *(_BYTE *)(v3 + KiGlobalSecondaryIDT + 32) = 0;
LABEL_11:
  HalpReleaseHighLevelLock(v4, v12);
  if ( !v11 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(a2, 0LL);
  }
  return v9;
}
