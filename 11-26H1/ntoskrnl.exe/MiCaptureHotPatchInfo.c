/*
 * XREFs of MiCaptureHotPatchInfo
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     RtlFindHotPatchBaseMachine
 *     RtlFindHotPatchInformation
 *     RtlValidateHotPatchBase
 */

__int64 __fastcall MiCaptureHotPatchInfo(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        __int16 a5,
        unsigned int **a6,
        _QWORD *a7)
{
  unsigned int *v9; // rdi
  unsigned __int64 v10; // r14
  unsigned int v11; // ebx
  __int64 HotPatchInformation; // rax
  __int64 v13; // rcx
  const void *v14; // rbx
  size_t v15; // rsi
  int CurrentProcessorColor; // eax
  unsigned int *PoolMm; // rax
  _DWORD *HotPatchBaseMachine; // rsi
  unsigned int v20; // [rsp+20h] [rbp-48h]

  *a7 = 0LL;
  v9 = 0LL;
  v10 = (unsigned __int64)*(unsigned int *)(a1 + 8) << 12;
  if ( v10 > 0xFFFFFFFF )
  {
LABEL_2:
    v11 = -1073741701;
    goto LABEL_12;
  }
  HotPatchInformation = RtlFindHotPatchInformation(*(char **)a1, 0LL);
  v14 = (const void *)HotPatchInformation;
  if ( HotPatchInformation )
  {
    v15 = *(unsigned int *)(HotPatchInformation + 4);
    CurrentProcessorColor = MmGetCurrentProcessorColor(v13);
    PoolMm = (unsigned int *)ExAllocatePoolMm(64LL, v15, 1313427528LL, CurrentProcessorColor | 0x80000000);
    v9 = PoolMm;
    if ( PoolMm )
    {
      memmove(PoolMm, v14, v15);
      HotPatchBaseMachine = (_DWORD *)RtlFindHotPatchBaseMachine(v9, a5);
      if ( RtlValidateHotPatchBase(v9, (__int64)HotPatchBaseMachine, a2, v10, v20, a5) )
      {
        if ( HotPatchBaseMachine[3] == a3 && HotPatchBaseMachine[2] == a4 )
        {
          *a7 = (char *)v9 + (unsigned int)HotPatchBaseMachine[6];
          *a6 = v9;
          v9 = 0LL;
          v11 = 0;
        }
        else
        {
          v11 = -1073741735;
        }
        goto LABEL_12;
      }
      goto LABEL_2;
    }
    v11 = -1073741670;
  }
  else
  {
    v11 = -1073741701;
  }
LABEL_12:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return v11;
}
