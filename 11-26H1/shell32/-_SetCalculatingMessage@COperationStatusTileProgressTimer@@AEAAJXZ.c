/*
 * XREFs of ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801D1294
 * Callers:
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1800CE118 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801D11B0 (-_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18022D438 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z @ 0x1803FE69C (-_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusTileProgressTimer::_SetCalculatingMessage(DirectUI::Element **this)
{
  const unsigned __int16 *v1; // rdi
  signed int result; // eax

  v1 = (const unsigned __int16 *)(this + 20);
  if ( LoadStringW(g_hinst, 0x8088u, (LPWSTR)this + 80, 260) )
    return DirectUI::Element::SetContentString(*this, v1);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(*this, v1);
  return result;
}
