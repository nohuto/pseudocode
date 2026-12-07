/*
 * XREFs of MiMakeProtoPrivate
 * Callers:
 *     MiProtectValidPte
 * Callees:
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLocateCloneAddress
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiMakeProtoPrivate(__int64 a1, char a2, unsigned __int64 *a3)
{
  __int64 v6; // rbx
  int v7; // ebp
  __int64 v8; // rdx
  _KPROCESS *Process; // rbx
  unsigned __int64 CloneAddress; // rax
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0LL;
  if ( *(__int64 *)(48 * ((*a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) <= 0
    || (v6 = 0LL, (*(_QWORD *)(48 * ((*a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) & 0x10000000000LL) != 0) )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    CloneAddress = (unsigned __int64)MiLocateCloneAddress(
                                       (__int64)Process,
                                       *(_QWORD *)(48 * ((*a3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) | 0x8000000000000000uLL);
    v6 = CloneAddress & -(__int64)(*(_QWORD *)(CloneAddress + 96) < Process[2].ActiveProcessors[4].StaticBitmap[16]);
  }
  v7 = MiCopyOnWrite((__int64)((_QWORD)a3 << 25) >> 16, a3, -1LL, 0, &v12);
  if ( v7 >= 0 )
  {
    return v6 != 0;
  }
  MiUnlockPageTableInternal(a1, (((unsigned __int64)a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  LOBYTE(v8) = a2;
  MiUnlockWorkingSetShared(a1, v8);
  MiCopyOnWriteCheckConditions(a1, v7, v12);
  return 2LL;
}
