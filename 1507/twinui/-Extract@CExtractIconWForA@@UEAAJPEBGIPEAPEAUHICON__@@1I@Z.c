/*
 * XREFs of ?Extract@CExtractIconWForA@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1805A95C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExtractIconWForA::Extract(
        CExtractIconWForA *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, HICON *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           (char *)this + 24,
           a3,
           a4);
}
