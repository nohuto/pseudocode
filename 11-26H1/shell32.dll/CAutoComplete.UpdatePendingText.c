/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z
 *     ?Length@CComBSTR@ATL@@QEBAIXZ
 */

__int64 __fastcall CAutoComplete::UpdatePendingText(OLECHAR **this, unsigned __int16 *a2)
{
  BSTR *v2; // rbx

  v2 = this + 173;
  if ( ATL::CComBSTR::Length(this + 173) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    ATL::CComBSTR::Append(v2, a2);
    CAutoComplete::_StartCompletion((CAutoComplete *)(this - 7), 1, 0);
  }
  return 0LL;
}
