/*
 * XREFs of ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     DxgkQueryStatisticsInternal
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 */

__int64 __fastcall DXGADAPTER::GetAdapterPerfData(DXGADAPTER *this, struct _D3DKMT_ADAPTER_PERFDATA *a2)
{
  __int64 PhysicalAdapterIndex; // r12
  __int64 v5; // rsi
  __int64 v6; // rdi
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // r8
  LARGE_INTEGER v9; // rbx
  _QWORD *v10; // r13
  int v11; // eax
  unsigned int v12; // r12d
  __int64 result; // rax
  struct _DXGKARG_QUERYADAPTERINFO v14; // [rsp+20h] [rbp-30h] BYREF
  int v15; // [rsp+98h] [rbp+48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+50h] BYREF

  if ( a2 )
  {
    PhysicalAdapterIndex = a2->PhysicalAdapterIndex;
    if ( (unsigned int)PhysicalAdapterIndex < *((_DWORD *)this + 74) )
    {
      v5 = *((_QWORD *)this + 388);
      v6 = 352 * PhysicalAdapterIndex;
      PerformanceFrequency.QuadPart = 0LL;
      v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v9 = v7;
      if ( *((_DWORD *)this + 40) == 1
        || 1000 * (v7.QuadPart - *(_QWORD *)(v6 + v5 + 176)) / PerformanceFrequency.QuadPart < 450 )
      {
        v12 = 0;
        v10 = (_QWORD *)(v6 + v5 + 120);
      }
      else
      {
        *(_QWORD *)&v14.Flags.0 = 0LL;
        HIDWORD(v14.hKmdProcessHandle) = 0;
        v15 = PhysicalAdapterIndex;
        v10 = (_QWORD *)(v6 + v5 + 120);
        *(_QWORD *)&v14.Type = 25LL;
        v14.pOutputData = v10;
        *(_QWORD *)&v14.InputDataSize = 4LL;
        v14.pInputData = &v15;
        v14.OutputDataSize = 53;
        v11 = DXGADAPTER::DdiQueryAdapterInfo(this, &v14, v8.QuadPart);
        v12 = v11;
        if ( v11 < 0 )
        {
          if ( v11 != -1073741637 )
          {
            WdLogSingleEntry2(3LL, (__int64)this, v11);
            WdLogGlobalForLineNumber = 12063;
          }
          return v12;
        }
        *(LARGE_INTEGER *)(v6 + v5 + 176) = v9;
      }
      a2->MemoryFrequency = *v10;
      a2->MaxMemoryFrequency = *(_QWORD *)(v6 + v5 + 128);
      a2->MaxMemoryFrequencyOC = *(_QWORD *)(v6 + v5 + 136);
      a2->MemoryBandwidth = *(_QWORD *)(v6 + v5 + 144);
      a2->PCIEBandwidth = *(_QWORD *)(v6 + v5 + 152);
      a2->FanRPM = *(_DWORD *)(v6 + v5 + 160);
      a2->Power = *(_DWORD *)(v6 + v5 + 164);
      a2->Temperature = *(_DWORD *)(v6 + v5 + 168);
      a2->PowerStateOverride = *(_BYTE *)(v6 + v5 + 172);
      return v12;
    }
  }
  WdLogSingleEntry1(3LL, (__int64)this);
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 12029;
  return result;
}
