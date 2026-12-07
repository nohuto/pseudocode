/*
 * XREFs of ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Value *a1)
{
  int v2; // ebx
  unsigned int v3; // ebx
  unsigned int Int; // eax

  if ( (unsigned int)DirectUI::Value::GetType((__int64)a1) == 9 )
  {
    v2 = *(_DWORD *)(DirectUI::Value::GetFill((__int64)a1) + 8);
  }
  else
  {
    v3 = -1;
    if ( (unsigned int)DirectUI::Value::GetType((__int64)a1) != 1 )
    {
      return v3;
    }
    Int = DirectUI::Value::GetInt((__int64)a1);
    v2 = ARGBColorFromEnumI(Int);
  }
  return v2 & 0xFFFFFF;
}
