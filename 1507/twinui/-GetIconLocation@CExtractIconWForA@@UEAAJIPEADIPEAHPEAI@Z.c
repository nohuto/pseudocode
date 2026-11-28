/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UEAAJIPEADIPEAHPEAI@Z @ 0x1805A9630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExtractIconWForA::GetIconLocation(
        CExtractIconWForA *this,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
