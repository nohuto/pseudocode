/*
 * XREFs of MiProcessPatchImageCfg
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiLockVad
 *     MiPopulateCfgBitMap
 *     MiReadVadFlags2
 *     MiSelectCfgBitMap
 *     MiUnlockVad
 *     MiVadDeleted
 *     MmGetCurrentProcessorColor
 *     qsort
 *     RtlEnumerateHotPatchPatches
 */

__int64 __fastcall MiProcessPatchImageCfg(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r15
  int v8; // ebx
  __int64 v9; // rcx
  int CurrentProcessorColor; // eax
  __int64 v11; // rdx
  PVOID PoolMm; // rax
  __int64 v13; // rax
  _QWORD *v14; // r8
  unsigned int v15; // edx
  __int64 *v16; // r14
  unsigned int v17; // ecx
  __int64 v18; // rax
  int v19; // r9d
  __int64 v20; // r15
  __int64 v21; // r8
  unsigned __int64 v23; // [rsp+20h] [rbp-40h]
  __int64 v24; // [rsp+28h] [rbp-38h]
  void *Base[2]; // [rsp+40h] [rbp-20h] BYREF
  size_t *p_NumOfElements; // [rsp+50h] [rbp-10h]
  size_t NumOfElements; // [rsp+A8h] [rbp+48h] BYREF

  LODWORD(NumOfElements) = 0;
  p_NumOfElements = 0LL;
  *(_OWORD *)Base = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( *(_QWORD *)(*(_QWORD *)(Process + 1040) + 1392LL) )
  {
    RtlEnumerateHotPatchPatches(a2, a3, (__int64)MiFillPatchCallTargets, (__int64)Base);
    LODWORD(NumOfElements) = Base[0];
    if ( LODWORD(Base[0]) )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(v9);
      PoolMm = ExAllocatePoolMm(256LL, 16 * v11, 1665690957LL, CurrentProcessorColor | 0x80000000);
      Base[1] = PoolMm;
      if ( !PoolMm )
      {
        v8 = -1073741670;
        goto LABEL_25;
      }
      LODWORD(Base[0]) = 0;
      RtlEnumerateHotPatchPatches(a2, a3, (__int64)MiFillPatchCallTargets, (__int64)Base);
      qsort(Base[1], (unsigned int)NumOfElements, 0x10uLL, VmpPinRangeInfoSort);
    }
    MiLockVad((__int64)CurrentThread, a1);
    if ( (unsigned int)MiVadDeleted(a1) )
    {
      v8 = -1073741800;
    }
    else
    {
      v13 = MiSelectCfgBitMap(
              Process,
              (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
              **(_QWORD **)(a1 + 80),
              *(unsigned int *)(a1 + 24));
      v14 = Base[1];
      v15 = 0;
      v16 = (__int64 *)v13;
      while ( v15 < LODWORD(Base[0]) )
      {
        if ( (*((_DWORD *)Base[1] + 4 * v15) & 0xF) != (unsigned __int64)*(unsigned int *)(v13 + 24) )
        {
          v8 = -1073741654;
          goto LABEL_23;
        }
        ++v15;
      }
      v17 = 0;
      if ( (_DWORD)NumOfElements )
      {
        while ( 1 )
        {
          v18 = v17++;
          v14[2 * v18 + 1] = 1LL;
          if ( v17 >= (unsigned int)NumOfElements )
          {
            break;
          }
          v14 = Base[1];
        }
      }
      if ( (MiReadVadFlags2(a1) & 0x20) != 0 )
      {
        v19 = *(_DWORD *)&stru_140E2D510.BamQosLevel;
      }
      v20 = (unsigned int)(v19 - 1);
      v8 = MiPopulateCfgBitMap(
             v16,
             1uLL,
             *(unsigned int *)(a1 + 24),
             0,
             (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
             (((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF)
           - v20,
             0LL);
      if ( v8 >= 0 )
      {
        if ( !(_DWORD)NumOfElements
          || (v21 = *(unsigned int *)(a1 + 24),
              v24 = (((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF)
                  - v20,
              v23 = (v21 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
              LODWORD(NumOfElements) = 0,
              p_NumOfElements = &NumOfElements,
              v8 = MiPopulateCfgBitMap(v16, (unsigned __int64)Base, v21, 1, v23, v24, 0LL),
              v8 >= 0) )
        {
          v8 = 0;
        }
      }
    }
LABEL_23:
    MiUnlockVad((__int64)CurrentThread, a1);
  }
  else
  {
    v8 = 0;
  }
  PoolMm = Base[1];
LABEL_25:
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return (unsigned int)v8;
}
