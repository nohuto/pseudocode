/*
 * XREFs of MiCanStealKernelStack
 * Callers:
 *     MiJumpStackTarget
 *     MiSwapStackPage
 * Callees:
 *     MiGetLeafPfnBuddy
 */

_BOOL8 __fastcall MiCanStealKernelStack(_QWORD *a1, __int16 a2)
{
  __int16 v2; // r10
  _QWORD *v3; // r9
  unsigned __int64 v4; // rdx

  v2 = a2;
  v3 = a1;
  v4 = (__int64)(a1 + 0x44000000000LL) / 48;
  return v4 <= qword_140E2DB60
      && ((*(_QWORD *)(48 * v4 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
      && ((a1[5] >> 60) & 7) == 2
      && ((byte_140E2DA49 & 1) != 0 || ((MiGetLeafPfnBuddy(a1, 1LL) + 32) & 0xFFFFFFFFFFFFFFDFuLL) != 0)
      && (*((_BYTE *)v3 + 34) & 7) == 6
      && (unsigned __int16)*((_DWORD *)v3 + 8) == v2
      && *((int *)v3 + 8) >= 0;
}
