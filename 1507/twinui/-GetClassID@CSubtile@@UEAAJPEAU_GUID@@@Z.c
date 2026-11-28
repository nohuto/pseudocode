/*
 * XREFs of ?GetClassID@CSubtile@@UEAAJPEAU_GUID@@@Z @ 0x180154690
 * Callers:
 *     ?GetClassID@CSubtile@@W7EAAJPEAU_GUID@@@Z @ 0x1801546A0 (-GetClassID@CSubtile@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSubtile::GetClassID(CSubtile *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_cec2bf2a_ead1_4ab4_859d_27429a078542;
  return result;
}
