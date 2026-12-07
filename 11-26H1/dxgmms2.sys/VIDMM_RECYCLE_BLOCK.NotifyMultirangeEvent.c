/*
 * XREFs of ?NotifyMultirangeEvent@VIDMM_RECYCLE_BLOCK@@QEAAXW4RangeOp@1@PEAX@Z
 * Callers:
 *     ?Destroy@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?Init@VIDMM_RECYCLE_MULTIRANGE@@QEAAXW4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_RECYCLE_BLOCK::NotifyMultirangeEvent(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 24);
    v6 = 144LL * *(_QWORD *)(v4 + 32);
    *(_QWORD *)(v6 + v5 + 8) = a3;
    *(_DWORD *)(v6 + v5) = a2;
    RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v6 + v5 + 16), 0LL);
    ++*(_QWORD *)(*(_QWORD *)(a1 + 152) + 32LL);
    v7 = *(_QWORD *)(a1 + 152);
    result = *(_QWORD *)(v7 + 48);
    if ( *(_QWORD *)(v7 + 32) == result )
    {
      *(_QWORD *)(v7 + 32) = 0LL;
      result = *(_QWORD *)(a1 + 152);
      *(_BYTE *)(result + 40) = 1;
    }
  }
  return result;
}
