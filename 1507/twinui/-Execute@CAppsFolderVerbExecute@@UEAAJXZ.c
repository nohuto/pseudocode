/*
 * XREFs of ?Execute@CAppsFolderVerbExecute@@UEAAJXZ @ 0x180282270
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ @ 0x1802823DC (-_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ.c)
 */

__int64 __fastcall CAppsFolderVerbExecute::Execute(
        CAppsFolderVerbExecute *this,
        __int64 a2,
        __int64 a3,
        LPCITEMIDLIST *a4)
{
  unsigned int v4; // r8d

  v4 = -2147467259;
  switch ( *((_DWORD *)this + 10) )
  {
    case 1:
      return (unsigned int)CAppsFolderVerbExecute::_DoOpenFileLocation(this);
    case 2:
      return (unsigned int)SHStartNetConnectionDialogW(0LL, 0LL, 1u);
    case 3:
      return (unsigned int)SHStartNetDisconnectionDialog(
                             0LL,
                             (const IID *const)(unsigned int)(*((_DWORD *)this + 10) - 2),
                             (void **)0x80004005LL,
                             a4);
  }
  return v4;
}
