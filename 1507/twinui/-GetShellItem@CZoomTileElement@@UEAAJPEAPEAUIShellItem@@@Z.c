/*
 * XREFs of ?GetShellItem@CZoomTileElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803627C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CZoomTileElement::GetShellItem(CZoomTileElement *this, struct IShellItem **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147549183LL;
  if ( *((_QWORD *)this + 12) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 12))(
             *((_QWORD *)this + 12),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
  return result;
}
