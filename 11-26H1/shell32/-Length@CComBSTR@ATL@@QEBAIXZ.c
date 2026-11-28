/*
 * XREFs of ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x180048F5C
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180048D3C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1802C2164 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180467E80 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x18051B588 (-_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z.c)
 *     FillUrlTemplate @ 0x18053A104 (FillUrlTemplate.c)
 * Callees:
 *     <none>
 */

UINT __fastcall ATL::CComBSTR::Length(OLECHAR **this)
{
  OLECHAR *v1; // rcx

  v1 = *this;
  if ( v1 )
    return SysStringLen(v1);
  else
    return 0;
}
