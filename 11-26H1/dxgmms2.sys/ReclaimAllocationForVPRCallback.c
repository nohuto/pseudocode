/*
 * XREFs of ReclaimAllocationForVPRCallback
 * Callers:
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall ReclaimAllocationForVPRCallback(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // r10
  __int64 v4; // rdi
  __int64 v5; // rsi
  void (__fastcall *v6)(_QWORD *, __int64 *, __int64, __int64, _QWORD, _QWORD); // rax

  if ( a2 )
  {
    v3 = (_QWORD *)a2[9];
    v4 = *a2;
    v5 = v3[2];
    v6 = *(void (__fastcall **)(_QWORD *, __int64 *, __int64, __int64, _QWORD, _QWORD))(*v3 + 24LL);
    if ( g_Feature_IntelligentCarveout )
    {
      v6(v3, a2, a2[19], a2[2], 0LL, **(_QWORD **)(v4 + 352));
    }
    else
    {
      v6(v3, a2, a2[19], a2[2], **(_QWORD **)(v4 + 344), 0LL);
    }
    a2[19] = 0LL;
    *(_DWORD *)(v4 + 72) = 1;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 264LL))(v5, a2);
  }
  return 1;
}
