/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180467E80
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x180048F5C (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180466EE8 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::UpdatePendingText(WCHAR **this, unsigned __int16 *a2)
{
  BSTR *v2; // rbx

  v2 = this + 173;
  if ( ATL::CComBSTR::Length(this + 173) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    ATL::CComBSTR::Append(v2, a2);
    CAutoComplete::_StartCompletion(this - 7, 1, 0);
  }
  return 0LL;
}
