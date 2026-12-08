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

void __fastcall EQoSCleanupQoSProfile(void **P)
{
  void **v2; // rbx
  void ***v3; // rcx
  void **v4; // rax

  v2 = P + 11;
  while ( 1 )
  {
    v3 = (void ***)*v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( v3[1] != v2 || (v4 = *v3, (*v3)[1] != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    v4[1] = v2;
    *((_DWORD *)v3 + 5) |= 1u;
    EQoSpDereferenceFlowUnit(v3);
  }
  ExFreePoolWithTag(P, 'pPQE');
}
