/*
 * XREFs of KeComputeParallelSha256
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptParallelSha256Init
 *     SymCryptParallelSha256Process
 */

__int64 __fastcall KeComputeParallelSha256(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 i; // r9
  __int64 v6; // rdx
  __int64 v7; // rax

  v3 = (a1 + 399) & 0xFFFFFFFFFFFFFFF0uLL;
  SymCryptParallelSha256Init(v3, a2);
  for ( i = 0LL; i < a2; *(_QWORD *)(v3 + 8 * v6 + 1088) = 32LL )
  {
    v6 = 10 * i;
    *(_QWORD *)(v3 + 8 * v6 + 1024) = i;
    *(_DWORD *)(v3 + 8 * v6 + 1032) = 1;
    *(_QWORD *)(v3 + 8 * v6 + 1040) = *(_QWORD *)(a1 + 48 * i);
    *(_QWORD *)(v3 + 8 * v6 + 1048) = *(_QWORD *)(a1 + 48 * i + 8);
    v7 = 48 * i + a1 + 16;
    *(_QWORD *)(v3 + 8 * v6 + 1064) = i++;
    *(_DWORD *)(v3 + 8 * v6 + 1072) = 2;
    *(_QWORD *)(v3 + 8 * v6 + 1080) = v7;
  }
  return SymCryptParallelSha256Process(v3, a2, (unsigned __int64 *)(v3 + 1024), 2 * a2, v3 + 1664, 0xB6EuLL);
}
