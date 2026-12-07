/*
 * XREFs of ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 */

__int64 __fastcall CCopyAsPathMenu::InvokeCommand(CCopyAsPathMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r8
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v3 = -2147024809;
  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805EC620, &v6) >= 0 && !v6 )
  {
    return (unsigned int)CCopyAsPathMenu::_Invoke((IUnknown **)this - 2, *((struct IDataObject **)this + 4), v4);
  }
  return v3;
}
