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
  int CurrentProcessorColor; // eax
  __int64 v10; // rdx
  PVOID PoolMm; // rax
  __int64 v12; // rax
  _QWORD *v13; // r8
  unsigned int v14; // edx
  __int64 *v15; // r14
  unsigned int v16; // ecx
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // r15
  __int64 v20; // r8
  unsigned __int64 v22; // [rsp+20h] [rbp-40h]
  __int64 v23; // [rsp+28h] [rbp-38h]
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
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(256LL, 16 * v10, 1665690957LL, CurrentProcessorColor | 0x80000000);
      Base[1] = PoolMm;
      if ( !PoolMm )
      {
        v8 = -1073741670;
        goto LABEL_25;
      }
      LODWORD(Base[0]) = 0;
      RtlEnumerateHotPatchPatches(a2, a3, (__int64)MiFillPatchCallTargets, (__int64)Base);
      qsort(
        Base[1],
        (unsigned int)NumOfElements,
        0x10uLL,
        (int (__cdecl *)(const void *, const void *))VmpPinRangeInfoSort);
    }
    MiLockVad((__int64)CurrentThread, a1);
    if ( (unsigned int)MiVadDeleted(a1) )
    {
      v8 = -1073741800;
    }
    else
    {
      v12 = MiSelectCfgBitMap(
              Process,
              (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
              **(_QWORD **)(a1 + 80));
      v13 = Base[1];
      v14 = 0;
      v15 = (__int64 *)v12;
      while ( v14 < LODWORD(Base[0]) )
      {
        if ( (*((_DWORD *)Base[1] + 4 * v14) & 0xF) != (unsigned __int64)*(unsigned int *)(v12 + 24) )
        {
          v8 = -1073741654;
          goto LABEL_23;
        }
        ++v14;
      }
      v16 = 0;
      if ( (_DWORD)NumOfElements )
      {
        while ( 1 )
        {
          v17 = v16++;
          v13[2 * v17 + 1] = 1LL;
          if ( v16 >= (unsigned int)NumOfElements )
          {
            break;
          }
          v13 = Base[1];
        }
      }
      if ( (MiReadVadFlags2(a1) & 0x20) != 0 )
      {
        v18 = *(_DWORD *)&stru_140E2D510.BamQosLevel;
      }
      v19 = (unsigned int)(v18 - 1);
      v8 = MiPopulateCfgBitMap(
             v15,
             1uLL,
             *(unsigned int *)(a1 + 24),
             0,
             (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
             (((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF)
           - v19,
             0LL);
      if ( v8 >= 0 )
      {
        if ( !(_DWORD)NumOfElements
          || (v20 = *(unsigned int *)(a1 + 24),
              v23 = (((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF)
                  - v19,
              v22 = (v20 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
              LODWORD(NumOfElements) = 0,
              p_NumOfElements = &NumOfElements,
              v8 = MiPopulateCfgBitMap(v15, (unsigned __int64)Base, v20, 1, v22, v23, 0LL),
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
