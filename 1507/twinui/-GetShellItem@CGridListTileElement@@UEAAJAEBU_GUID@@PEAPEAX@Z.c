/*
 * XREFs of ?GetShellItem@CGridListTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180358D20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridListTileElement::GetShellItem(CGridListTileElement *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147549183LL;
  if ( *((_QWORD *)this + 17) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 17))(
             *((_QWORD *)this + 17),
             a2,
             a3);
  return result;
}
