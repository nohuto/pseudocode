/*
 * XREFs of _CAssociationLaunchExecuteCommand::_InitializeStringWithSizeLimit_::_1_::dtor$0 @ 0x180162885
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::_InitializeStringWithSizeLimit_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(a2 + 32);
}
