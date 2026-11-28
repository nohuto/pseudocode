/*
 * XREFs of ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E38C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801D5418 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804E4970 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::InvokeCommand(struct IDataObject **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v3 = -2147024809;
  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805EC620, &v5) >= 0 && !v5 )
    return (unsigned int)CCopyAsPathMenu::_Invoke((CCopyAsPathMenu *)(this - 2), this[4]);
  return v3;
}
