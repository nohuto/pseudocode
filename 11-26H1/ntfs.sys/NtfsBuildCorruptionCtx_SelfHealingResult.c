/*
 * XREFs of NtfsBuildCorruptionCtx_SelfHealingResult
 * Callers:
 *     NtfsRepairItem
 *     NtfsRepairRedirect
 * Callees:
 *     NtfsResizeCorruptionBuffer
 */

__int64 __fastcall NtfsBuildCorruptionCtx_SelfHealingResult(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = *(_QWORD *)a1;
  v10 = *(unsigned int *)(*(_QWORD *)a1 + 4LL);
  result = NtfsResizeCorruptionBuffer(a1, (int)v10 + 36);
  if ( (int)result >= 0 )
  {
    v12 = *(_QWORD *)a1;
    v13 = v5;
    if ( *(_QWORD *)a1 == v5 )
    {
      v12 = v5;
    }
    else
    {
      v13 = *(_QWORD *)a1;
    }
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
