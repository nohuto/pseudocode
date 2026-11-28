/*
 * XREFs of EQoSCreateQoSProfile @ 0x14018514C
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x14025DBD8 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall EQoSCreateQoSProfile(__int128 *a1, _QWORD *a2)
{
  char *Pool2; // rax
  char *v5; // rbx
  __int64 result; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0

  Pool2 = (char *)ExAllocatePool2(64LL, 104LL, 1884311877LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x68uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v5 + 2);
    v7 = *a1;
    *((_DWORD *)v5 + 6) = 0;
    v8 = a1[1];
    *((_QWORD *)v5 + 1) = v5;
    *(_QWORD *)v5 = v5;
    *((_QWORD *)v5 + 12) = v5 + 88;
    *((_QWORD *)v5 + 11) = v5 + 88;
    result = 0LL;
    *(_OWORD *)(v5 + 40) = v7;
    *((_DWORD *)v5 + 8) = 2;
    v9 = a1[2];
    *(_OWORD *)(v5 + 56) = v8;
    *(_OWORD *)(v5 + 72) = v9;
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
    return 3221225495LL;
  }
  return result;
}
