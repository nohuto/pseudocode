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
  _QWORD *PoolMm; // rdi
  unsigned int v11; // r14d
  int v12; // eax
  char *v13; // rax
  int RetpolineRelocationInformation; // ebx
  __int64 v16; // [rsp+30h] [rbp-58h]

  v5 = a3 >> 12;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(256LL, 8 * v5 + 64, 1918003533LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return (unsigned int)-1073741670;
  }
  v11 = 4 * (*(_DWORD *)(a1 + 4) + 3 * v5);
  v12 = MmGetCurrentProcessorColor();
  v13 = (char *)ExAllocatePoolMm(256LL, v11, 1918003533LL, v12 | 0x80000000);
  PoolMm[7] = v13;
  if ( !v13 )
  {
    RetpolineRelocationInformation = -1073741670;
    goto LABEL_8;
  }
  LODWORD(v16) = v11;
  RetpolineRelocationInformation = RtlCreateRetpolineRelocationInformation(
                                     a3,
                                     *(_DWORD *)(a1 + 4),
                                     *(_QWORD *)(a1 + 8),
                                     *(_QWORD *)(a1 + 16),
                                     *(_QWORD *)(a1 + 24),
                                     v13,
                                     v16,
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
