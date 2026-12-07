/*
 * XREFs of PspInitializeProtectedProcessParameters
 * Callers:
 *     PspInitializeServerSiloDeferred
 *     PspInitPhase2
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PspInitializeProtectedProcessParameters(__int64 a1)
{
  _DWORD *v2; // rsi
  __int16 v3; // dx
  __int16 v4; // ax
  SIZE_T v5; // rdx
  _WORD *Pool2; // rax
  _WORD *v7; // rbx
  __int64 result; // rax
  char *v9; // rbx

  *(_OWORD *)(a1 + 968) = *(_OWORD *)(a1 + 1232);
  v2 = *(_DWORD **)(a1 + 1240);
  v3 = 2 * (*(_WORD *)(a1 + 1232) + 40);
  v4 = v3 + 4;
  v5 = (unsigned __int16)(v3 + 6);
  *(_WORD *)(a1 + 986) = v5;
  *(_WORD *)(a1 + 984) = v4;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'lSsP');
  *(_QWORD *)(a1 + 992) = Pool2;
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = *(_QWORD *)L"Path=";
  Pool2[4] = aPath_0[4];
  memmove(Pool2 + 5, *(const void **)(a1 + 1240), *(unsigned __int16 *)(a1 + 1232));
  v9 = (char *)v7 + *(unsigned __int16 *)(a1 + 1232);
  *(_OWORD *)(v9 + 10) = *(_OWORD *)L"\\System32";
  *((_WORD *)v9 + 13) = aSystem32[8];
  *((_WORD *)v9 + 14) = 0;
  *(_OWORD *)(v9 + 30) = *(_OWORD *)L"SystemDrive=";
  *(_QWORD *)(v9 + 46) = *(_QWORD *)L"ive=";
  *(_DWORD *)(v9 + 54) = *v2;
  *((_WORD *)v9 + 29) = 0;
  *(_OWORD *)(v9 + 60) = *(_OWORD *)L"SystemRoot=";
  *(_QWORD *)(v9 + 74) = *(_QWORD *)L"oot=";
  memmove(v9 + 82, *(const void **)(a1 + 1240), *(unsigned __int16 *)(a1 + 1232));
  result = 0LL;
  *(_DWORD *)&v9[*(unsigned __int16 *)(a1 + 1232) + 82] = 0;
  return result;
}
