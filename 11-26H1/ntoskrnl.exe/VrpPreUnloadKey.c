/*
 * XREFs of VrpPreUnloadKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     VrpFindExactNamespaceNode
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpPreUnloadKey(__int64 a1, unsigned __int64 *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbx
  unsigned __int16 *ExactNamespaceNode; // rax
  unsigned int v8; // ebx
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  VrpLockJobContextExclusive((__int64)a2, (__int64)a2, a3, a4);
  ExactNamespaceNode = VrpFindExactNamespaceNode(a2, (unsigned __int16 *)(v4 + 16), &v10);
  v8 = 0;
  if ( ExactNamespaceNode )
  {
    if ( *((int *)ExactNamespaceNode + 14) >= 0 )
    {
      v8 = -1073741790;
      VrpUnlockJobContextExclusive((__int64)a2);
    }
    else
    {
      *(_QWORD *)(a1 + 16) = ExactNamespaceNode;
    }
    return v8;
  }
  else
  {
    VrpUnlockJobContextExclusive((__int64)a2);
    return 0LL;
  }
}
