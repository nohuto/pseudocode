/*
 * XREFs of MiSuitableZeroingProcessorAvailable
 * Callers:
 *     MiImmediateZeroingNeeded
 *     MiPeriodicZeroingNeeded
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiFindBestZeroingProcessor
 *     MiGetNextEngineType
 */

__int64 __fastcall MiSuitableZeroingProcessorAvailable(__int64 a1, unsigned int a2, int a3)
{
  LONG *v5; // rbx
  LONG *v6; // rcx
  KIRQL v7; // di
  __int64 v8; // r14
  __int64 v9; // rax
  int NextEngineType; // esi
  int v11; // r15d
  int v12; // r12d
  __int64 v13; // rcx
  _OWORD v15[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+50h] [rbp-48h]

  v17 = 0LL;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  if ( dword_140E36998 || !*(_QWORD *)(a1 + 14192) )
  {
    return 2LL;
  }
  v5 = (LONG *)(a1 + 14200);
  v6 = (LONG *)(a1 + 14200);
  if ( a3 )
  {
    v7 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v6);
  }
  else
  {
    v7 = ExAcquireSpinLockShared(v6);
  }
  v8 = *(_QWORD *)(a1 + 14192);
  if ( !v8 )
  {
    if ( v7 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockShared(v5, v7);
    }
    return 2LL;
  }
  v9 = *(_QWORD *)(a1 + 13896);
  NextEngineType = 0;
  v11 = 0;
  v12 = *(_DWORD *)(v9 + 17372);
  do
  {
    v13 = 504LL * NextEngineType;
    if ( *(_QWORD *)(v8 + v13 + 368) )
    {
      MiFindBestZeroingProcessor((__int64)v15, v13 + v8 + 232, a2, 0);
      if ( DWORD2(v16) != 5 )
      {
        break;
      }
    }
    ++v11;
    NextEngineType = MiGetNextEngineType(NextEngineType, v12);
  }
  while ( v11 < 3 );
  if ( v7 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockShared(v5, v7);
  }
  if ( NextEngineType == 3 )
  {
    return 2;
  }
  return a2;
}
