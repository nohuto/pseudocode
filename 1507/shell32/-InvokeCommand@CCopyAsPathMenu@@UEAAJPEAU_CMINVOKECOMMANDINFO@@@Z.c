/*
 * XREFs of ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A4370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804A517C (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHMapICIVerbToCmdID @ 0x1804ED480 (SHMapICIVerbToCmdID.c)
 */

__int64 __fastcall CCopyAsPathMenu::InvokeCommand(struct IDataObject **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = -2147024809;
  if ( (int)SHMapICIVerbToCmdID(a2, &off_1806AA358, &v5) >= 0 && !v5 )
    return (unsigned int)CCopyAsPathMenu::_Invoke((CCopyAsPathMenu *)(this - 2), this[4]);
  return v3;
}
