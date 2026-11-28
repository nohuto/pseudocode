/*
 * XREFs of ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180385C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180386654 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     SHMapICIVerbToCmdID @ 0x1804ED480 (SHMapICIVerbToCmdID.c)
 */

__int64 __fastcall COpenFileLocationMenu::InvokeCommand(COpenFileLocationMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  result = SHMapICIVerbToCmdID(a2, &off_180699AE8, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      return 2147500037LL;
    }
    else
    {
      LOBYTE(v5) = (a2->fMask & 0x50000000) == 0;
      return COpenFileLocationMenu::_OpenFileLocation((COpenFileLocationMenu *)((char *)this - 16), v5);
    }
  }
  return result;
}
