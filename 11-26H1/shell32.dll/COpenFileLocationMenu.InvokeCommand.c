/*
 * XREFs of ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 */

__int64 __fastcall COpenFileLocationMenu::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1806242A0, &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 )
    {
      return 2147500037LL;
    }
    else
    {
      return COpenFileLocationMenu::_OpenFileLocation(this - 2, (a2->fMask & 0x50000000) == 0);
    }
  }
  return result;
}
