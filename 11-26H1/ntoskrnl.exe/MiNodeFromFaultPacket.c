/*
 * XREFs of MiNodeFromFaultPacket
 * Callers:
 *     MiComputeFaultNode
 *     MiComputeFaultNodeOld
 *     MiInPagePageTable
 * Callees:
 *     <none>
 */

__int64 __fastcall MiNodeFromFaultPacket(__int64 a1)
{
  __int64 v1; // rax
  char v3; // dl

  v1 = *(_QWORD *)(a1 + 16);
  if ( (v1 & 1) != 0
    && (*(_BYTE *)(v1 & 0xFFFFFFFFFFFFFFFEuLL) == 2
     || (v3 = *(_BYTE *)(v1 & 0xFFFFFFFFFFFFFFFEuLL), (unsigned __int8)(v3 - 7) <= 1u)
     || v3 == 4) )
  {
    return *(unsigned int *)((v1 & 0xFFFFFFFFFFFFFFFEuLL) + 40);
  }
  else
  {
    return 0LL;
  }
}
