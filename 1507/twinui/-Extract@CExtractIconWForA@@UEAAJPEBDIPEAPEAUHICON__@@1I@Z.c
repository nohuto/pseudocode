/*
 * XREFs of ?Extract@CExtractIconWForA@@UEAAJPEBDIPEAPEAUHICON__@@1I@Z @ 0x1805A9550
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExtractIconWForA::Extract(
        CExtractIconWForA *this,
        const char *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, HICON *))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
