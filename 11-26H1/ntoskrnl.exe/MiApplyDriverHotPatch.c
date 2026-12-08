/*
 * XREFs of MiApplyDriverHotPatch
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAddEntryToImportList
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiApplyHotPatchToDriverDataPages
 *     MiFreeLoadedImportList
 *     MiGetAnyMultiplexedVm
 *     MiGetBaseLoaderPortion
 *     MiGetSectionStrongImageReference
 *     MiIdentifyImageDiscardablePages
 *     MiIdentifyPatchImageDataPages
 *     MiInvokePatchCallback
 *     MiLinkHotPatchToBase
 *     MiPrepareDriverForHotPatch
 *     MiPrepareDriverPatchState
 *     MiUnlockDriverPages
 *     MiUpdatePatchInProgress
 *     MmGetCurrentProcessorColor
 *     RtlFindHotPatchBaseMachine
 *     RtlFindHotPatchInformation
 *     RtlGetHotPatchSize
 *     RtlImageDirectoryEntryToData
 *     RtlValidateHotPatchBase
 *     strcmp
 *     VslApplyHotPatch
 *     VslObtainHotPatchUndoTable
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiApplyDriverHotPatch(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rax
  char *v8; // rcx
  unsigned int *HotPatchInformation; // rax
  unsigned int *v10; // r15
  __int64 HotPatchBaseMachine; // rax
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  __int64 v14; // r13
  unsigned int v15; // ebx
  int CurrentProcessorColor; // eax
  int SectionStrongImageReference; // ebx
  char *AnyMultiplexedVm; // r14
  void *v19; // rax
  __int64 v20; // r14
  _DWORD *v21; // r14
  unsigned __int64 v22; // r13
  __int64 v23; // r12
  int HotPatchSize; // r8d
  int v25; // eax
  char *v26; // r12
  char *v27; // rax
  char *v28; // rbx
  char *v29; // r14
  int v30; // ecx
  char *v31; // rdx
  int v32; // eax
  int v33; // r13d
  int v34; // eax
  int v35; // r14d
  int v36; // eax
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+40h] [rbp-C0h]
  int v39; // [rsp+44h] [rbp-BCh]
  int v40; // [rsp+48h] [rbp-B8h]
  ULONG Size; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-B0h]
  _QWORD *v43; // [rsp+58h] [rbp-A8h]
  char *v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 BaseLoaderPortion; // [rsp+70h] [rbp-90h]
  _QWORD v47[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v48; // [rsp+98h] [rbp-68h]
  _DWORD *v49; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h]
  char *v51; // [rsp+B0h] [rbp-50h] BYREF
  int v52; // [rsp+B8h] [rbp-48h]
  __int64 v53; // [rsp+C0h] [rbp-40h]
  void *v54; // [rsp+C8h] [rbp-38h]
  _RTL_BITMAP_EX v55; // [rsp+D0h] [rbp-30h] BYREF
  int v56; // [rsp+E8h] [rbp-18h]
  _RTL_BITMAP_EX v57; // [rsp+140h] [rbp+40h] BYREF
  int v58; // [rsp+158h] [rbp+58h]
  char v59[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v60; // [rsp+1B8h] [rbp+B8h]
  unsigned int v61; // [rsp+1C0h] [rbp+C0h]

  memset_0(&v55, 0, 0x68uLL);
  memset_0(&v57, 0, 0x68uLL);
  memset_0(v47, 0, 0x40uLL);
  BaseLoaderPortion = MiGetBaseLoaderPortion(a2);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
  {
    return 3221225496LL;
  }
  v7 = MiGetBaseLoaderPortion(a1);
  v8 = *(char **)(a1 + 48);
  v45 = v7;
  HotPatchInformation = (unsigned int *)RtlFindHotPatchInformation(v8, 0LL);
  v48 = HotPatchInformation;
  v10 = HotPatchInformation;
  if ( !HotPatchInformation )
  {
    return 3221225595LL;
  }
  HotPatchBaseMachine = RtlFindHotPatchBaseMachine(HotPatchInformation, 34404);
  v12 = *(_DWORD *)(a1 + 64);
  v13 = *(_DWORD *)(a2 + 64);
  v14 = HotPatchBaseMachine;
  if ( !RtlValidateHotPatchBase(v10, HotPatchBaseMachine, v13, v12, BugCheckParameter4, 34404) )
  {
    return 3221225595LL;
  }
  v43 = 0LL;
  v38 = 0;
  memset_0(&v55, 0, 0x68uLL);
  v55.SizeOfBitMap = a2;
  v55.Buffer = (unsigned __int64 *)v14;
  v56 = ((v13 & 0xFFF) != 0) + (v13 >> 12);
  memset_0(&v57, 0, 0x68uLL);
  v57.SizeOfBitMap = a1;
  v58 = ((v12 & 0xFFF) != 0) + (v12 >> 12);
  if ( *(_QWORD *)(BaseLoaderPortion + 248) )
  {
    memset_0(v59, 0, 0x68uLL);
    v60 = *(_QWORD *)(a2 + 48);
    result = VslpEnterIumSecureMode(2u, 76, 0, (__int64)v59);
    if ( (int)result < 0 )
    {
      return result;
    }
    v15 = v61;
    if ( v61 )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      P = ExAllocatePoolMm(256LL, v15, 1414877256LL, CurrentProcessorColor | 0x80000000);
      if ( !P )
      {
        return 3221225626LL;
      }
      SectionStrongImageReference = VslObtainHotPatchUndoTable(*(PVOID *)(a2 + 48), (__int64)P, v15);
      if ( SectionStrongImageReference < 0 )
      {
        goto LABEL_66;
      }
    }
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v19 = *(void **)(a2 + 136);
  v54 = v19;
  if ( (*(_DWORD *)(v45 + 184) & 0x80u) == 0 && v19 != (void *)1 )
  {
    v43 = MiAddEntryToImportList((__int64 *)v19, a1);
    if ( !v43 )
    {
      SectionStrongImageReference = -1073741670;
      goto LABEL_66;
    }
  }
  SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v55, (__int64)AnyMultiplexedVm);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v57, (__int64)AnyMultiplexedVm);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v20 = *(unsigned int *)(v14 + 24);
  v47[0] = &v55;
  v47[2] = a3;
  v21 = (unsigned int *)((char *)v10 + v20);
  v47[1] = &v57;
  v49 = v21;
  SectionStrongImageReference = MiIdentifyPatchImageDataPages((__int64)v47);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiIdentifyImageDiscardablePages((__int64 *)&v55);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiPrepareDriverForHotPatch((__int64)v47);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v22 = *(_QWORD *)(a3 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v42 = v22;
  SectionStrongImageReference = MiGetSectionStrongImageReference(v22);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v23 = v45;
  if ( (*(_DWORD *)(v45 + 184) & 0x80u) != 0 )
  {
    goto LABEL_53;
  }
  if ( (MiFlags & 0x100000) != 0 )
  {
    if ( (v10[8] & 2) != 0 )
    {
LABEL_28:
      SectionStrongImageReference = MiAllocateKernelCfgBitmapPageTables(*(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), 0);
      if ( SectionStrongImageReference < 0 )
      {
        goto LABEL_66;
      }
    }
    else
    {
      HotPatchSize = RtlGetHotPatchSize(v10);
      while ( *v21 )
      {
        if ( (*v21 & 0xFC000) == 0x44000 )
        {
          goto LABEL_28;
        }
        v21 += HotPatchSize * (*v21 & 0xFFFu) + 1;
      }
    }
  }
  v25 = VslApplyHotPatch(
          *(_QWORD *)(v22 + 64),
          *(_QWORD *)(a1 + 112),
          *(_QWORD *)(a2 + 48),
          a2,
          *(_QWORD *)(a1 + 48),
          a1,
          3,
          0LL);
  SectionStrongImageReference = v25;
  if ( v25 < 0 )
  {
    if ( v25 == -1073740628 )
    {
      KeBugCheckEx(0x1Au, 0x515C1uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
    }
    goto LABEL_66;
  }
  SectionStrongImageReference = MiApplyHotPatchToDriverDataPages((__int64)v47);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 2) == 0 )
  {
    goto LABEL_50;
  }
  v26 = *(char **)(a1 + 48);
  Size = 0;
  v27 = (char *)RtlImageDirectoryEntryToData(v26, 1u, 0, &Size);
  v28 = 0LL;
  v29 = v27;
  if ( !v27 )
  {
    goto LABEL_49;
  }
  v30 = 0;
  v31 = &v26[*((unsigned int *)v27 + 8)];
  v32 = *((_DWORD *)v27 + 6) - 1;
  v44 = v31;
  v40 = v32;
  v39 = 0;
  while ( 1 )
  {
    if ( v32 < v30 )
    {
LABEL_48:
      v22 = v42;
      goto LABEL_49;
    }
    v33 = (v30 + v32) >> 1;
    v53 = v33;
    v34 = strcmp("__PatchMainCallout__", &v26[*(unsigned int *)&v31[4 * v33]]);
    if ( v34 >= 0 )
    {
      break;
    }
    if ( !v33 )
    {
      goto LABEL_48;
    }
    v30 = v39;
    v32 = v33 - 1;
    v40 = v33 - 1;
LABEL_42:
    v31 = v44;
  }
  if ( v34 > 0 )
  {
    v32 = v40;
    v30 = v33 + 1;
    v39 = v33 + 1;
    goto LABEL_42;
  }
  v22 = v42;
  if ( (unsigned int)*(unsigned __int16 *)&v26[2 * v53 + *((unsigned int *)v29 + 9)] < *((_DWORD *)v29 + 5) )
  {
    v28 = &v26[*(unsigned int *)&v26[4 * *(unsigned __int16 *)&v26[2 * v53 + *((unsigned int *)v29 + 9)]
                                   + *((unsigned int *)v29 + 7)]];
    if ( v28 > v29 && v28 < &v29[Size] )
    {
      v28 = 0LL;
    }
  }
LABEL_49:
  v23 = v45;
  v51 = v28;
LABEL_50:
  if ( v51 )
  {
    v52 = 0;
    SectionStrongImageReference = MiInvokePatchCallback(a1, (__int64)&v51);
    if ( SectionStrongImageReference >= 0 )
    {
      v10 = v48;
      v38 = 1;
      goto LABEL_53;
    }
  }
  else
  {
LABEL_53:
    v35 = 0;
    if ( (*(_DWORD *)(v23 + 184) & 0x80u) == 0 )
    {
      MiUpdatePatchInProgress(a2, a1, 0);
      v35 = 1;
    }
    v36 = VslApplyHotPatch(
            *(_QWORD *)(v22 + 64),
            *(_QWORD *)(a1 + 112),
            *(_QWORD *)(a2 + 48),
            a2,
            *(_QWORD *)(a1 + 48),
            a1,
            1,
            0LL);
    SectionStrongImageReference = v36;
    if ( v36 >= 0 )
    {
      if ( v51 )
      {
        v52 = 1;
        MiInvokePatchCallback(a1, (__int64)&v51);
        v10 = v48;
        v38 = 0;
      }
      if ( v43 )
      {
        *(_QWORD *)(a2 + 136) = v43;
        MiFreeLoadedImportList(v54);
        v43 = 0LL;
      }
      *(_QWORD *)(BaseLoaderPortion + 248) = a1;
      if ( (*(_DWORD *)(v23 + 184) & 0x80u) == 0 )
      {
        MiLinkHotPatchToBase(a2, a1, v10[2]);
        goto LABEL_66;
      }
    }
    else if ( v36 == -1073740628 )
    {
      KeBugCheckEx(0x1Au, 0x515C2uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
    }
    if ( v35 )
    {
      MiUpdatePatchInProgress(a2, a1, 1);
    }
  }
LABEL_66:
  MiUnlockDriverPages(&v55);
  MiUnlockDriverPages(&v57);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v43 )
  {
    MiFreeLoadedImportList(v43);
  }
  if ( v38 )
  {
    v52 = 2;
    MiInvokePatchCallback(a1, (__int64)&v51);
  }
  return (unsigned int)SectionStrongImageReference;
}
