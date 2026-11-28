/*
 * XREFs of ?GetShellItem@CTileElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18034BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileElement::GetShellItem(CTileElement *this, struct IShellItem **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147549183LL;
  if ( *((_QWORD *)this + 14) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 14))(
             *((_QWORD *)this + 14),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
  return result;
}
