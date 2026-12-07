/*
 * XREFs of ?IsOidRequestDirectOid@@YAEK@Z
 * Callers:
 *     ?ndisMDirectOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IsOidRequestDirectOid(int a1)
{
  __int64 i; // rax

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x19 )
    {
      return 0;
    }
    if ( a1 == ndisDirectOidRequestPathOids[i] )
    {
      break;
    }
  }
  return 1;
}
