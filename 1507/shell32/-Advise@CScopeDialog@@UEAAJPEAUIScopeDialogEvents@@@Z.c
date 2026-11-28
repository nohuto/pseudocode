/*
 * XREFs of ?Advise@CScopeDialog@@UEAAJPEAUIScopeDialogEvents@@@Z @ 0x180380250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::Advise(IUnknown **this, IUnknown *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    IUnknown_Set(this + 17, a2);
    return 0LL;
  }
  return result;
}
