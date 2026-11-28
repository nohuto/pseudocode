/*
 * XREFs of ?SetPosition@CAssociationLaunchExecuteCommand@@UEAAJUtagPOINT@@@Z @ 0x18014C420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::SetPosition(
        CAssociationLaunchExecuteCommand *this,
        struct tagPOINT a2)
{
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 84) = a2;
  result = 0LL;
  *((_BYTE *)this + 80) = 1;
  return result;
}
