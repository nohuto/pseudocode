/*
 * XREFs of KiDispatchUserModeEventServiceLinkage
 * Callers:
 *     KiEnterUserModeEvent
 * Callees:
 *     KiSystemServiceDispatch
 */

void __fastcall KiDispatchUserModeEventServiceLinkage(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  KiSystemServiceDispatch(a1, a2, a3, a4, a5);
}
