/*
 * XREFs of ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x1800C3D1C
 * Callers:
 *     ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x1800B8DCC (-IsValid@CHANGELOCK@@QEBAHXZ.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 */

_BOOL8 __fastcall _LockSizeMatchEvent(const struct CHANGELOCK *a1)
{
  int v2; // ebx
  __int64 v3; // rdx

  v2 = (ILGetSizeAndDepth(*((_QWORD *)a1 + 1), 0LL) + 7) & 0xFFFFFFF8;
  return v2 + (unsigned int)ILGetSizeAndDepth(*((_QWORD *)a1 + 2), v3) + 48 == *(_DWORD *)(*((_QWORD *)a1 + 3) + 4LL);
}
