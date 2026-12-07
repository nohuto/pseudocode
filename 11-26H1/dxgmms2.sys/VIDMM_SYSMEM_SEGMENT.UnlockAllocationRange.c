/*
 * XREFs of ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1_N2@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

void __fastcall VIDMM_SYSMEM_SEGMENT::UnlockAllocationRange(
        VIDMM_GLOBAL ****this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        char a3,
        bool a4)
{
  int v6; // r15d
  __int64 v7; // rsi
  __int64 v8; // r13
  void *v9; // rax
  _QWORD *v10; // rsi
  _QWORD *v11; // r15
  char v12; // [rsp+50h] [rbp-A8h]
  bool v13; // [rsp+51h] [rbp-A7h]
  VIDMM_GLOBAL ****v14; // [rsp+58h] [rbp-A0h]
  void *v15[7]; // [rsp+60h] [rbp-98h] BYREF
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-60h] BYREF

  v13 = a4;
  v12 = a3;
  v14 = this;
  v15[1] = this;
  v15[2] = a2;
  v15[4] = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  v6 = 0;
  v7 = *(_QWORD *)a2;
  v15[3] = (void *)v7;
  v8 = *(_QWORD *)(v7 + 48);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v7;
    WdLogGlobalForLineNumber = 1114;
    this = v14;
    a3 = v12;
    a4 = v13;
  }
  v15[6] = (char *)a2 + 224;
  if ( (*((_DWORD *)a2 + 56) & 1) != 0 )
  {
    if ( !a3 )
    {
      if ( (**(_DWORD **)(v7 + 392) & 8) == 0 && v8 )
      {
        KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v8 + 8) + 16LL), &ApcState);
        v6 = 1;
      }
      v15[0] = 0LL;
      v9 = (void *)VidMmMapViewOfAllocation(
                     (struct VIDMM_GLOBAL_ALLOC *)v7,
                     *((_QWORD *)a2 + 26),
                     *((_QWORD *)a2 + 27),
                     v15);
      if ( v9 )
      {
        memmove(v9, v14[1][5661], *((_QWORD *)a2 + 27));
        VidMmUnmapViewOfAllocation((struct VIDMM_GLOBAL_ALLOC *)v7, v15[0]);
      }
      else
      {
        memset(v14[1][5661], 0, *((_QWORD *)a2 + 27));
        *(_DWORD *)(v7 + 24) |= 0x20000u;
      }
      if ( v6 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
    v10 = (_QWORD *)((char *)a2 + 216);
    v11 = (_QWORD *)((char *)a2 + 208);
  }
  else
  {
    v10 = (_QWORD *)((char *)a2 + 216);
    v11 = (_QWORD *)((char *)a2 + 208);
    VIDMM_GLOBAL::UnlockAllocation(
      this[1],
      (struct VIDMM_LOCAL_ALLOC *)v8,
      *((_QWORD *)a2 + 26),
      *((_QWORD *)a2 + 27),
      1,
      a4);
  }
  *v10 = 0LL;
  *v11 = 0LL;
  *((_DWORD *)a2 + 56) &= 0xFFFFFFFC;
  *((_QWORD *)a2 + 25) = 0LL;
}
