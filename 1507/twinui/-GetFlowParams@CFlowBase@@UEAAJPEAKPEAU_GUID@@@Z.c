/*
 * XREFs of ?GetFlowParams@CFlowBase@@UEAAJPEAKPEAU_GUID@@@Z @ 0x18015D790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::GetFlowParams(struct _GUID *this, unsigned int *a2, struct _GUID *a3)
{
  __int64 result; // rax

  *a2 = *(_DWORD *)&this->Data4[4];
  result = 0LL;
  *a3 = this[1];
  return result;
}
