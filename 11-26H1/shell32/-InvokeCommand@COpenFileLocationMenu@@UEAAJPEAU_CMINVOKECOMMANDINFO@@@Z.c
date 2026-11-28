/*
 * XREFs of ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18044AAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801D5418 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180204A58 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::InvokeCommand(COpenFileLocationMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1806242A0, &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 )
      return 2147500037LL;
    else
      return COpenFileLocationMenu::_OpenFileLocation(
               (COpenFileLocationMenu *)((char *)this - 16),
               (a2->fMask & 0x50000000) == 0);
  }
  return result;
}
