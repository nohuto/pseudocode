/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE71C
 * Callers:
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 *     ?_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z @ 0x18051CFE0 (-_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z.c)
 *     _lambda_18e866cb5d0754af39de133a62c1cca6_::operator() @ 0x180547E3C (_lambda_18e866cb5d0754af39de133a62c1cca6_--operator().c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CMarshalInterfaceOnce<IShellItem>::Unmarshal(LPSTREAM **a1, struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500037LL;
  if ( *a1 )
    return CMarshaledInterface::_Unmarshal(a1, a2, a3, 1);
  return result;
}
