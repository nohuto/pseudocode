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
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  int CurrentProcessorColor; // eax
  int SectionStrongImageReference; // ebx
  char *AnyMultiplexedVm; // r14
  void *v21; // rax
  __int64 v22; // r14
  _DWORD *v23; // r14
  unsigned __int64 v24; // r13
  __int64 v25; // r12
  int HotPatchSize; // r8d
  int v27; // eax
  char *v28; // r12
  char *v29; // rax
  char *v30; // rbx
  char *v31; // r14
  int v32; // ecx
  char *v33; // rdx
  int v34; // eax
  int v35; // r13d
  int v36; // eax
  int v37; // r14d
  int v38; // eax
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+40h] [rbp-C0h]
  int v42; // [rsp+44h] [rbp-BCh]
  int v43; // [rsp+48h] [rbp-B8h]
  ULONG Size; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v45; // [rsp+50h] [rbp-B0h]
  _QWORD *v46; // [rsp+58h] [rbp-A8h]
  char *v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  __int64 BaseLoaderPortion; // [rsp+70h] [rbp-90h]
  _QWORD v50[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v51; // [rsp+98h] [rbp-68h]
  _DWORD *v52; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h]
  char *v54; // [rsp+B0h] [rbp-50h] BYREF
  int v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C0h] [rbp-40h]
  void *v57; // [rsp+C8h] [rbp-38h]
  _RTL_BITMAP_EX v58; // [rsp+D0h] [rbp-30h] BYREF
  int v59; // [rsp+E8h] [rbp-18h]
  _RTL_BITMAP_EX v60; // [rsp+140h] [rbp+40h] BYREF
  int v61; // [rsp+158h] [rbp+58h]
  char v62[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v63; // [rsp+1B8h] [rbp+B8h]
  unsigned int v64; // [rsp+1C0h] [rbp+C0h]

  memset_0(&v58, 0, 0x68uLL);
  memset_0(&v60, 0, 0x68uLL);
  memset_0(v50, 0, 0x40uLL);
  BaseLoaderPortion = MiGetBaseLoaderPortion(a2);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
  {
    return 3221225496LL;
  }
  v7 = MiGetBaseLoaderPortion(a1);
  v8 = *(char **)(a1 + 48);
  v48 = v7;
  HotPatchInformation = (unsigned int *)RtlFindHotPatchInformation(v8, 0LL);
  v51 = HotPatchInformation;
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
  v46 = 0LL;
  v41 = 0;
  memset_0(&v58, 0, 0x68uLL);
  v58.SizeOfBitMap = a2;
  v58.Buffer = (unsigned __int64 *)v14;
  v59 = ((v13 & 0xFFF) != 0) + (v13 >> 12);
  memset_0(&v60, 0, 0x68uLL);
  v60.SizeOfBitMap = a1;
  v61 = ((v12 & 0xFFF) != 0) + (v12 >> 12);
  if ( *(_QWORD *)(BaseLoaderPortion + 248) )
  {
    memset_0(v62, 0, 0x68uLL);
    v63 = *(_QWORD *)(a2 + 48);
    LOBYTE(v15) = 2;
    result = VslpEnterIumSecureMode(v15, 76LL, 0LL, v62, BugCheckParameter4a);
    if ( (int)result < 0 )
    {
      return result;
    }
    v17 = v64;
    if ( v64 )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(v16);
      P = ExAllocatePoolMm(256LL, v17, 1414877256LL, CurrentProcessorColor | 0x80000000);
      if ( !P )
      {
        return 3221225626LL;
      }
      SectionStrongImageReference = VslObtainHotPatchUndoTable(*(PVOID *)(a2 + 48), (__int64)P, v17);
      if ( SectionStrongImageReference < 0 )
      {
        goto LABEL_66;
      }
    }
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v21 = *(void **)(a2 + 136);
  v57 = v21;
  if ( (*(_DWORD *)(v48 + 184) & 0x80u) == 0 && v21 != (void *)1 )
  {
    v46 = MiAddEntryToImportList((__int64 *)v21, a1);
    if ( !v46 )
    {
      SectionStrongImageReference = -1073741670;
      goto LABEL_66;
    }
  }
  SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v58, (__int64)AnyMultiplexedVm);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v60, (__int64)AnyMultiplexedVm);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v22 = *(unsigned int *)(v14 + 24);
  v50[0] = &v58;
  v50[2] = a3;
  v23 = (unsigned int *)((char *)v10 + v22);
  v50[1] = &v60;
  v52 = v23;
  SectionStrongImageReference = MiIdentifyPatchImageDataPages((__int64)v50);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiIdentifyImageDiscardablePages((__int64 *)&v58);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiPrepareDriverForHotPatch((__int64)v50);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v24 = *(_QWORD *)(a3 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v45 = v24;
  SectionStrongImageReference = MiGetSectionStrongImageReference(v24);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v25 = v48;
  if ( (*(_DWORD *)(v48 + 184) & 0x80u) != 0 )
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
      while ( *v23 )
      {
        if ( (*v23 & 0xFC000) == 0x44000 )
        {
          goto LABEL_28;
        }
        v23 += HotPatchSize * (*v23 & 0xFFFu) + 1;
      }
    }
  }
  v27 = VslApplyHotPatch(
          *(_QWORD *)(v24 + 64),
          *(_QWORD *)(a1 + 112),
          *(_QWORD *)(a2 + 48),
          a2,
          *(_QWORD *)(a1 + 48),
          a1,
          3,
          0LL);
  SectionStrongImageReference = v27;
  if ( v27 < 0 )
  {
    if ( v27 == -1073740628 )
    {
      KeBugCheckEx(0x1Au, 0x515C1uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
    }
    goto LABEL_66;
  }
  SectionStrongImageReference = MiApplyHotPatchToDriverDataPages((__int64)v50);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 2) == 0 )
  {
    goto LABEL_50;
  }
  v28 = *(char **)(a1 + 48);
  Size = 0;
  v29 = (char *)RtlImageDirectoryEntryToData(v28, 1u, 0, &Size);
  v30 = 0LL;
  v31 = v29;
  if ( !v29 )
  {
    goto LABEL_49;
  }
  v32 = 0;
  v33 = &v28[*((unsigned int *)v29 + 8)];
  v34 = *((_DWORD *)v29 + 6) - 1;
  v47 = v33;
  v43 = v34;
  v42 = 0;
  while ( 1 )
  {
    if ( v34 < v32 )
    {
LABEL_48:
      v24 = v45;
      goto LABEL_49;
    }
    v35 = (v32 + v34) >> 1;
    v56 = v35;
    v36 = strcmp("__PatchMainCallout__", &v28[*(unsigned int *)&v33[4 * v35]]);
    if ( v36 >= 0 )
    {
      break;
    }
    if ( !v35 )
    {
      goto LABEL_48;
    }
    v32 = v42;
    v34 = v35 - 1;
    v43 = v35 - 1;
LABEL_42:
    v33 = v47;
  }
  if ( v36 > 0 )
  {
    v34 = v43;
    v32 = v35 + 1;
    v42 = v35 + 1;
    goto LABEL_42;
  }
  v24 = v45;
  if ( (unsigned int)*(unsigned __int16 *)&v28[2 * v56 + *((unsigned int *)v31 + 9)] < *((_DWORD *)v31 + 5) )
  {
    v30 = &v28[*(unsigned int *)&v28[4 * *(unsigned __int16 *)&v28[2 * v56 + *((unsigned int *)v31 + 9)]
                                   + *((unsigned int *)v31 + 7)]];
    if ( v30 > v31 && v30 < &v31[Size] )
    {
      v30 = 0LL;
    }
  }
LABEL_49:
  v25 = v48;
  v54 = v30;
LABEL_50:
  if ( v54 )
  {
    v55 = 0;
    SectionStrongImageReference = MiInvokePatchCallback(a1, (__int64)&v54);
    if ( SectionStrongImageReference >= 0 )
    {
      v10 = v51;
      v41 = 1;
      goto LABEL_53;
    }
  }
  else
  {
LABEL_53:
    v37 = 0;
    if ( (*(_DWORD *)(v25 + 184) & 0x80u) == 0 )
    {
      MiUpdatePatchInProgress(a2, a1, 0);
      v37 = 1;
    }
    v38 = VslApplyHotPatch(
            *(_QWORD *)(v24 + 64),
            *(_QWORD *)(a1 + 112),
            *(_QWORD *)(a2 + 48),
            a2,
            *(_QWORD *)(a1 + 48),
            a1,
            1,
            0LL);
    SectionStrongImageReference = v38;
    if ( v38 >= 0 )
    {
      if ( v54 )
      {
        v55 = 1;
        MiInvokePatchCallback(a1, (__int64)&v54);
        v10 = v51;
        v41 = 0;
      }
      if ( v46 )
      {
        *(_QWORD *)(a2 + 136) = v46;
        MiFreeLoadedImportList(v57);
        v46 = 0LL;
      }
      *(_QWORD *)(BaseLoaderPortion + 248) = a1;
      if ( (*(_DWORD *)(v25 + 184) & 0x80u) == 0 )
      {
        MiLinkHotPatchToBase(a2, a1, v10[2]);
        goto LABEL_66;
      }
    }
    else if ( v38 == -1073740628 )
    {
      KeBugCheckEx(0x1Au, 0x515C2uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
    }
    if ( v37 )
    {
      MiUpdatePatchInProgress(a2, a1, 1);
    }
  }
LABEL_66:
  MiUnlockDriverPages(&v58);
  MiUnlockDriverPages(&v60);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v46 )
  {
    MiFreeLoadedImportList(v46);
  }
  if ( v41 )
  {
    v55 = 2;
    MiInvokePatchCallback(a1, (__int64)&v54);
  }
  return (unsigned int)SectionStrongImageReference;
}
