/*
 * XREFs of ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x180461840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18045DC74 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

AccountsCommandsLink *__fastcall AccountsCommandsLink::`vector deleting destructor'(
        AccountsCommandsLink *this,
        char a2)
{
  ICommandInvoker *v4; // rcx

  v4 = (ICommandInvoker *)*((_QWORD *)this + 46);
  if ( v4 )
  {
    *((_QWORD *)this + 46) = 0LL;
    ICommandInvoker::Release(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
