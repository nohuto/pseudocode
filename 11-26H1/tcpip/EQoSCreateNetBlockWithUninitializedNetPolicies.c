/*
 * XREFs of EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x14017FB7C
 * Callers:
 *     EQoSCreateNetPolicy @ 0x14017FC34 (EQoSCreateNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x14025D208 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall EQoSCreateNetBlockWithUninitializedNetPolicies(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // rsi
  int v8; // eax
  unsigned int v12; // eax
  size_t v13; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v15; // rbx

  v7 = a4;
  v8 = 144 * a3;
  if ( a4 )
    v12 = a4 + ((v8 + 41) & 0xFFFFFFFE);
  else
    v12 = v8 + 40;
  v13 = v12;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, v12, 1850757445LL);
  v15 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  memset(Pool2, 0, v13);
  v15[2] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v15[3] = a2;
  *((_DWORD *)v15 + 8) = a3;
  *a5 = v15;
  *a7 = v7;
  *a6 = (char *)v15 + v13 - v7;
  return 0LL;
}
