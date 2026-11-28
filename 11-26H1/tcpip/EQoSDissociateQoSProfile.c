/*
 * XREFs of EQoSDissociateQoSProfile @ 0x140185200
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x14025A3B0 (EQoSpCleanupScratchTable.c)
 *     EQoSpCleanupUrlScratch @ 0x14025A4C0 (EQoSpCleanupUrlScratch.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x140185030 (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSDissociateQoSProfile(_QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax

  v1 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v2 = (_QWORD *)a1[1], (_QWORD *)*v2 != a1) )
    __fastfail(3u);
  *v2 = v1;
  *(_QWORD *)(v1 + 8) = v2;
  if ( _InterlockedDecrement((volatile signed __int32 *)a1 + 8) == 1 )
    EQoSCleanupQoSProfile((void **)a1);
}
