/*
 * XREFs of EQoSCleanupQoSProfile
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSDereferenceQoSProfile
 *     EQoSDissociateQoSProfile
 *     EQoSpCleanupUrlSection
 *     EQoSpDeleteNetPolicyBlock
 *     TcpCreateAndAcceptTcb
 * Callees:
 *     EQoSpDereferenceFlowUnit
 */

void __fastcall EQoSCleanupQoSProfile(void **P, __int64 a2)
{
  void **v3; // rbx
  void ***v4; // rcx
  void **v5; // rax

  v3 = P + 11;
  while ( 1 )
  {
    v4 = (void ***)*v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( v4[1] != v3 || (v5 = *v4, (*v4)[1] != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v5[1] = v3;
    *((_DWORD *)v4 + 5) |= 1u;
    EQoSpDereferenceFlowUnit(v4, a2);
  }
  ExFreePoolWithTag(P, 'pPQE');
}
