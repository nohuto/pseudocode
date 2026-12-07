/*
 * XREFs of MiInitializeZeroEngines
 * Callers:
 *     MiNodeZeroConductor
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAbsorbPossibleEngineChanges
 *     MiClearZeroContextForceCalibration
 *     MiComputeCacheAttributeSpeeds
 *     MiGetOptimalProcessorWriteCount
 *     MiMergeNewProcessAffinity
 *     MiZeroEngineSetOptimalCount
 *     MiZeroPageCalibrate
 */

__int64 __fastcall MiInitializeZeroEngines(__int64 a1)
{
  int v2; // r15d
  int v3; // r12d
  int v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // rdi
  int i; // edi
  __int64 v8; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // r8
  int v13; // eax
  _SLIST_HEADER v14[6]; // [rsp+20h] [rbp-98h] BYREF

  memset_0(v14, 0, sizeof(v14));
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 1;
  do
  {
    v6 = 504LL * (unsigned int)v4;
    if ( *(_QWORD *)(v6 + a1 + 368) )
    {
      if ( *(_BYTE *)(a1 + 163) )
      {
        MiClearZeroContextForceCalibration(a1);
        v3 = 1;
      }
    }
    else
    {
      *(_QWORD *)(v6 + a1 + 368) = a1;
      *(_DWORD *)(v6 + a1 + 232) = v4;
      v10 = (_QWORD *)(v6 + a1 + 400);
      *(_QWORD *)(v6 + a1 + 416) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 56320LL * *(unsigned int *)(a1 + 56);
      *(_QWORD *)(v6 + a1 + 408) = v10;
      *v10 = v10;
      v11 = (_QWORD *)(v6 + a1 + 304);
      *(_QWORD *)(v6 + a1 + 312) = v11;
      *v11 = v11;
      if ( *(_BYTE *)(a1 + 161) )
      {
        *(_BYTE *)(v6 + a1 + 265) = 1;
      }
    }
    *(_BYTE *)(v6 + a1 + 267) = 0;
    if ( (unsigned int)MiAbsorbPossibleEngineChanges(v14, (int *)(v6 + a1 + 232)) )
    {
      if ( v3 || LOBYTE(v14[0].Alignment) || *(_BYTE *)(v6 + a1 + 268) )
      {
        v2 |= 1 << v4;
      }
    }
    else
    {
      *(_BYTE *)(v6 + a1 + 267) = 1;
      v5 = 0;
      *(_BYTE *)(v6 + a1 + 270) = 1;
    }
    ++v4;
  }
  while ( v4 < 3 );
  MiMergeNewProcessAffinity(a1);
  for ( i = 0; i < 3; ++i )
  {
    v8 = 504LL * (unsigned int)i;
    if ( *(_DWORD *)(a1 + v8 + 360) && _bittest(&v2, i) )
    {
      *(_BYTE *)(a1 + v8 + 268) = 0;
      if ( (unsigned int)MiZeroPageCalibrate((int *)(v8 + a1 + 232), v3) )
      {
        MiComputeCacheAttributeSpeeds((int *)(v8 + a1 + 232));
        v13 = MiGetOptimalProcessorWriteCount(*(_DWORD *)(a1 + 56), i, v12, 0);
        MiZeroEngineSetOptimalCount(v8 + a1 + 232, v13);
      }
      else
      {
        *(_BYTE *)(a1 + v8 + 268) = 1;
        v5 = 0;
        *(_BYTE *)(a1 + v8 + 270) = 1;
      }
    }
  }
  return v5;
}
