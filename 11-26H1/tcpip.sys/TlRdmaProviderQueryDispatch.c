/*
 * XREFs of TlRdmaProviderQueryDispatch
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TlRdmaProviderQueryDispatch(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rcx

  v2 = *(_DWORD **)(a2 + 16);
  if ( *v2 != NPI_WSK_RDMA_INTERFACE_ID || v2[1] != 299142539 || v2[2] != -1879003733 || v2[3] != 161378599 )
  {
    return 3221225659LL;
  }
  if ( *(_QWORD *)a2 || *(_QWORD *)(a2 + 8) || *(_QWORD *)(a2 + 24) )
  {
    return 3221225485LL;
  }
  **(_QWORD **)(a2 + 32) = RdmaTLNDKProviderDispatch;
  return 0LL;
}
