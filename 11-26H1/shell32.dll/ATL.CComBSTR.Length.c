/*
 * XREFs of ?Length@CComBSTR@ATL@@QEBAIXZ
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 *     FillUrlTemplate
 * Callees:
 *     <none>
 */

UINT __fastcall ATL::CComBSTR::Length(OLECHAR **this)
{
  OLECHAR *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    return SysStringLen(v1);
  }
  else
  {
    return 0;
  }
}
