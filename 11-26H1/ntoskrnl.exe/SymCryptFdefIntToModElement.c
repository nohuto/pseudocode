/*
 * XREFs of SymCryptFdefIntToModElement
 * Callers:
 *     SymCryptIntToModElement
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SymCryptFdefRawDivMod
 */

__int64 __fastcall SymCryptFdefIntToModElement(__int64 a1, _DWORD *a2, void *a3, _QWORD *a4, __int64 a5)
{
  SymCryptFdefRawDivMod((void *)(a1 + 32), *(_DWORD *)(a1 + 4), a2 + 16, 0LL, a3, a4, a5);
  return (*(__int64 (__fastcall **)(_DWORD *, void *, _QWORD *, __int64))((char *)off_1400063D0
                                                                        + ((unsigned int)g_SymCryptModFnsMask & *a2)))(
           a2,
           a3,
           a4,
           a5);
}
