/*
 * XREFs of MiCreateRetpolineRelocationInformation
 * Callers:
 *     MiCaptureBootDriverRetpolineInfo
 *     MiParseImageLoadConfig
 * Callees:
 *     ExAllocatePoolMm
 *     MiFreeRetpolineRelocationInformation
 *     MmGetCurrentProcessorColor
 *     RtlCreateRetpolineRelocationInformation
 */

__int64 __fastcall MiCreateRetpolineRelocationInformation(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  int CurrentProcessorColor; // eax
  __int64 v10; // rcx
  _QWORD *PoolMm; // rdi
  unsigned int v12; // r14d
  int v13; // eax
  char *v14; // rax
  int RetpolineRelocationInformation; // ebx
  __int64 v17; // [rsp+30h] [rbp-58h]

  v5 = a3 >> 12;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(256LL, 8 * v5 + 64, 1918003533LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return (unsigned int)-1073741670;
  }
  v12 = 4 * (*(_DWORD *)(a1 + 4) + 3 * v5);
  v13 = MmGetCurrentProcessorColor(v10);
  v14 = (char *)ExAllocatePoolMm(256LL, v12, 1918003533LL, v13 | 0x80000000);
  PoolMm[7] = v14;
  if ( !v14 )
  {
    RetpolineRelocationInformation = -1073741670;
    goto LABEL_8;
  }
  LODWORD(v17) = v12;
  RetpolineRelocationInformation = RtlCreateRetpolineRelocationInformation(
                                     a3,
                                     *(_DWORD *)(a1 + 4),
                                     *(_QWORD *)(a1 + 8),
                                     *(_QWORD *)(a1 + 16),
                                     *(_QWORD *)(a1 + 24),
                                     v14,
                                     v17,
                                     PoolMm + 8,
                                     8 * v5);
  if ( RetpolineRelocationInformation < 0 )
  {
LABEL_8:
    MiFreeRetpolineRelocationInformation(PoolMm);
    return (unsigned int)RetpolineRelocationInformation;
  }
  *((_DWORD *)PoolMm + 1) = *(_DWORD *)a1;
  *(_DWORD *)PoolMm = a2;
  *((_DWORD *)PoolMm + 12) = ((a3 + 4095) & 0xFFFFF000) + ((dword_140E36938 + 4095 + dword_140E36934) & 0xFFFFF000);
  RetpolineRelocationInformation = 0;
  *a4 = PoolMm;
  return (unsigned int)RetpolineRelocationInformation;
}
