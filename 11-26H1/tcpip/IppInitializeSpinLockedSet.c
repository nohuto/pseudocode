/*
 * XREFs of IppInitializeSpinLockedSet @ 0x140190138
 * Callers:
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInitializeSpinLockedSet(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  result = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
