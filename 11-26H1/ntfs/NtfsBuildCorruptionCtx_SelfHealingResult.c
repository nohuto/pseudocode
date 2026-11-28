/*
 * XREFs of NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1400BB7E4
 * Callers:
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_SelfHealingResult(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = *a1;
  v10 = *(unsigned int *)(*a1 + 4);
  result = NtfsResizeCorruptionBuffer(a1, (unsigned int)(v10 + 36));
  if ( (int)result >= 0 )
  {
    v12 = *a1;
    v13 = v5;
    if ( *a1 == v5 )
      v12 = v5;
    else
      v13 = *a1;
    *(_DWORD *)(v13 + 4) = v10 + 36;
    *(_QWORD *)(v12 + v10 + 28) = a5;
    result = 0LL;
    *(_DWORD *)(v12 + v10) = 2359299;
    *(_QWORD *)(v12 + v10 + 4) = a2;
    *(_QWORD *)(v12 + v10 + 12) = a3;
    *(_QWORD *)(v12 + v10 + 20) = a4;
  }
  return result;
}
