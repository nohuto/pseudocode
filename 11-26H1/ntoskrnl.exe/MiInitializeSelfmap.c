/*
 * XREFs of MiInitializeSelfmap
 * Callers:
 *     MiAllocateProcessShadow
 *     MiAllocateTopLevelPage
 * Callees:
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiInitializeSelfmap(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rax
  unsigned __int8 v4; // dl
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v2 = MiMakeValidPte(0LL, a1, -1879048188) & 0xFFFFFFFFFFFFFEFFuLL;
  v3 = MiMapPageInHyperSpaceWorker(a1, &v6, 0x80000000);
  v4 = v6;
  *(_QWORD *)(v3 + 3944) = v2;
  return MiUnmapPageInHyperSpaceWorker(v3 + 3944, v4, 0x80000000);
}
