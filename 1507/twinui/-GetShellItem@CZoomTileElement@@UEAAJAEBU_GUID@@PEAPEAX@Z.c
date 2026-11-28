/*
 * XREFs of ?GetShellItem@CZoomTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180362750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CZoomTileElement::GetShellItem(CZoomTileElement *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147549183LL;
  if ( *((_QWORD *)this + 14) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 14))(
             *((_QWORD *)this + 14),
             a2,
             a3);
  return result;
}
