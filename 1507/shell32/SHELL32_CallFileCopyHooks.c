/*
 * XREFs of SHELL32_CallFileCopyHooks @ 0x18001E960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018634 @ 0x180018634 (sub_180018634.c)
 */

__int64 __fastcall SHELL32_CallFileCopyHooks(
        HWND a1,
        __int64 a2,
        unsigned __int16 a3,
        PCWSTR pwszSrc,
        unsigned int a5,
        PCWSTR a6,
        unsigned int a7)
{
  return sub_180018634((__int64)a1, a2, a1, a2, a3, pwszSrc, a5, a6, a7);
}
