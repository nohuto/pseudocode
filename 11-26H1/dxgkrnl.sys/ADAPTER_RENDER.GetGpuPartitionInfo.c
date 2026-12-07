/*
 * XREFs of ?GetGpuPartitionInfo@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETGPUPARTITIONINFO@@@Z
 * Callers:
 *     DxgkDdiGetGpuPartitionInfo
 * Callees:
 *     ?DdiGetGpuPartitionInfo@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETGPUPARTITIONINFO@@@Z
 *     ?SetGpuPartitionCount@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_SETGPUPARTITIONCOUNT@@E@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetGpuPartitionInfo(
        ADAPTER_RENDER *a1,
        int a2,
        struct _DXGKARG_GETGPUPARTITIONINFO *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  USHORT *pGpuPartitionOptions; // rdx
  int CurrentGpuPartitionCount; // ecx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // [rsp+88h] [rbp+10h] BYREF

  if ( a2 == 1 )
  {
    if ( !a3->NumGpuPartitionOptions )
    {
      return 3221225507LL;
    }
    LODWORD(v6) = 0;
    if ( *((_QWORD *)a1 + 234)
      || (v7 = *((_QWORD *)a1 + 2),
          v12 = 0,
          v12 = *(_DWORD *)(v7 + 4912),
          LODWORD(v6) = ADAPTER_RENDER::SetGpuPartitionCount(a1, 1, (__int64)&v12, 1),
          (int)v6 >= 0) )
    {
      a3->CurrentGpuPartitionCount = *(_WORD *)(*((_QWORD *)a1 + 234) + 12LL);
      pGpuPartitionOptions = a3->pGpuPartitionOptions;
      a3->NumGpuPartitionOptions = 1;
      *pGpuPartitionOptions = *(_WORD *)(*((_QWORD *)a1 + 2) + 4912LL);
    }
  }
  else
  {
    LODWORD(v6) = ADAPTER_RENDER::DdiGetGpuPartitionInfo(a1, a3, (__int64)a3);
    if ( (int)v6 >= 0 )
    {
      CurrentGpuPartitionCount = a3->CurrentGpuPartitionCount;
      if ( (_WORD)CurrentGpuPartitionCount )
      {
        v10 = *((_QWORD *)a1 + 233);
        if ( !v10 || *(_DWORD *)(v10 + 12) != CurrentGpuPartitionCount )
        {
          v12 = a3->CurrentGpuPartitionCount;
          v11 = ADAPTER_RENDER::SetGpuPartitionCount(a1, 0, (__int64)&v12, 1);
          v6 = v11;
          if ( v11 < 0 )
          {
            WdLogSingleEntry1(2LL, v11);
            WdLogGlobalForLineNumber = 1841;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"SetGpuPartitionCount failed: 0x%I64x",
              v6,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
