/*
 * XREFs of MiFillPhysicalPagesWithPtes
 * Callers:
 *     MiInitializeDummyPages
 * Callees:
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 *     MxGetPhase0Mapping
 */

void __fastcall MiFillPhysicalPagesWithPtes(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // si
  unsigned __int64 *v5; // r14
  int v6; // r15d
  unsigned __int64 v7; // rax
  unsigned __int64 Phase0Mapping; // rdi
  _QWORD *v9; // rax
  int v10; // ecx
  unsigned __int8 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = 17;
  v11 = 17;
  if ( KeGetCurrentPrcb()->MmInternal )
  {
    v5 = 0LL;
    v6 = 1;
    v7 = MiMapPageInHyperSpaceWorker(a1, &v11, 0x80000000);
    v2 = v11;
    Phase0Mapping = v7;
  }
  else
  {
    v6 = 0;
    Phase0Mapping = MxGetPhase0Mapping();
    v5 = (unsigned __int64 *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *v5 = MiMakeValidPte((unsigned __int64)v5, a1, -1610612732);
  }
  v9 = (_QWORD *)Phase0Mapping;
  v10 = 512;
  do
  {
    *v9++ = a2;
    --v10;
  }
  while ( v10 );
  if ( v6 )
  {
    MiUnmapPageInHyperSpaceWorker(Phase0Mapping, v2, 0x80000000);
  }
  else
  {
    *v5 = 0LL;
    MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
  }
}
