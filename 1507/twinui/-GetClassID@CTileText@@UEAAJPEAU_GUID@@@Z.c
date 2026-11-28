/*
 * XREFs of ?GetClassID@CTileText@@UEAAJPEAU_GUID@@@Z @ 0x1801544B0
 * Callers:
 *     ?GetClassID@CTileText@@W7EAAJPEAU_GUID@@@Z @ 0x1801544C0 (-GetClassID@CTileText@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileText::GetClassID(CTileText *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_2067eccc_d717_4b2e_9b39_2847a412f13c;
  return result;
}
