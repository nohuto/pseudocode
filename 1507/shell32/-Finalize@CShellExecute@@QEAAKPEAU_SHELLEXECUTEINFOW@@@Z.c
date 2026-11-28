/*
 * XREFs of ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18006D3E8
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800B5804 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x180203250 (WOWShellExecute.c)
 * Callees:
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18006D454 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

unsigned int __fastcall CShellExecute::Finalize(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  unsigned int result; // eax

  ATL::AtlComPtrAssign((struct IUnknown **)this + 27, 0LL);
  if ( !*((_DWORD *)this + 40) && (a2->fMask & 0x40) != 0 )
  {
    a2->hProcess = (HANDLE)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
  }
  result = CShellExecute::_FinalMapError(this, &a2->hInstApp);
  if ( *((_BYTE *)this + 205) )
    return 1223;
  return result;
}
