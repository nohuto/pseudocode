/*
 * XREFs of ViGetMapRegisterFile
 * Callers:
 *     VfFlushAdapterBuffers
 *     VfMapTransfer
 *     ViSwap
 * Callees:
 *     <none>
 */

__int64 __fastcall ViGetMapRegisterFile(__int64 a1)
{
  unsigned __int64 v1; // rcx
  BOOL v2; // eax

  v1 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v2 = v1 && *(_DWORD *)v1 == -1393569779;
  return v1 & -(__int64)v2;
}
