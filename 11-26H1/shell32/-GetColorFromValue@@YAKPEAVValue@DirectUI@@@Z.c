/*
 * XREFs of ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1800A980C
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x1800A94F4 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800A97BC (-GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1800A9C34 (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Value *a1)
{
  int v2; // ebx
  unsigned int v3; // ebx
  unsigned int Int; // eax

  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    v2 = *((_DWORD *)DirectUI::Value::GetFill(a1) + 2);
  }
  else
  {
    v3 = -1;
    if ( DirectUI::Value::GetType(a1) != 1 )
      return v3;
    Int = DirectUI::Value::GetInt(a1);
    v2 = ARGBColorFromEnumI(Int);
  }
  return v2 & 0xFFFFFF;
}
