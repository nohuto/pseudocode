/*
 * XREFs of HalpInterruptEnumerateUnmaskedSecondaryInterrupts
 * Callers:
 *     HalpInterruptEnumerateUnmaskedInterrupts
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalpInterruptEnumerateUnmaskedSecondaryInterrupts(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // bp
  unsigned __int8 v7; // al
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r10
  unsigned int v11; // edi
  __int64 v12; // r14
  int v13; // edx
  __int64 v14; // rdx
  unsigned __int8 v15; // [rsp+98h] [rbp+20h]

  if ( !SecondaryIcServicesEnabled )
  {
    return 3221225659LL;
  }
  v6 = 1;
  v7 = HalpAcquireHighLevelLock(&SecondaryIcListSpinLock);
  v8 = SecondaryIcList;
  v9 = a3 + 24;
  v15 = v7;
  v10 = a3 + 20;
  do
  {
    if ( (__int64 *)v8 == &SecondaryIcList )
    {
      break;
    }
    v11 = 0;
    v12 = *(_QWORD *)(v8 + 32);
    if ( !*(_DWORD *)(v8 + 20) )
    {
      goto LABEL_12;
    }
    while ( !*(_BYTE *)(v8 + 16LL * v11 + 172) )
    {
LABEL_10:
      if ( ++v11 >= *(_DWORD *)(v8 + 20) )
      {
        goto LABEL_11;
      }
    }
    v13 = *(_DWORD *)(v8 + 16);
    *(_WORD *)(a3 + 4) = 1;
    v14 = v11 + v13;
    *(_DWORD *)(a3 + 16) = v14;
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(v8 + 16LL * v11 + 164);
    *(_DWORD *)(a3 + 12) = *(_DWORD *)(v8 + 16LL * v11 + 160);
    if ( (int)guard_dispatch_icall_no_overrides(v12, v14, v10, v9) < 0
      || (v6 = guard_dispatch_icall_no_overrides(a2, a3)) != 0 )
    {
      v10 = a3 + 20;
      v9 = a3 + 24;
      goto LABEL_10;
    }
LABEL_11:
    v9 = a3 + 24;
    v10 = a3 + 20;
LABEL_12:
    v8 = *(_QWORD *)v8;
  }
  while ( v6 );
  HalpReleaseHighLevelLock(&SecondaryIcListSpinLock, v15);
  return 0LL;
}
