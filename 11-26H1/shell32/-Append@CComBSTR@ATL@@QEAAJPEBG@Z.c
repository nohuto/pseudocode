/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180466EE8
 * Callers:
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180467E80 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComBSTR::Append(OLECHAR **this, const unsigned __int16 *a2)
{
  __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
  }
  else
  {
    LODWORD(v2) = 0;
  }
  return ATL::CComBSTR::Append(this, a2, v2);
}
