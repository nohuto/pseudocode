/*
 * XREFs of ?SetFlowParams@CFlowBase@@UEAAJKU_GUID@@@Z @ 0x18015D960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::SetFlowParams(struct _GUID *this, int a2, struct _GUID *a3)
{
  __int64 result; // rax

  *(_DWORD *)&this->Data4[4] = a2;
  result = 0LL;
  this[1] = *a3;
  return result;
}
