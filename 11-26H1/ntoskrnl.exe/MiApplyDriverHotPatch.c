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
  unsigned int v16; // ebx
  int CurrentProcessorColor; // eax
  int SectionStrongImageReference; // ebx
  char *AnyMultiplexedVm; // r14
  void *v20; // rax
  __int64 v21; // r14
  _DWORD *v22; // r14
  unsigned __int64 v23; // r13
  __int64 v24; // r12
  int HotPatchSize; // r8d
  int v26; // eax
  char *v27; // r12
  char *v28; // rax
  char *v29; // rbx
  char *v30; // r14
  int v31; // ecx
  char *v32; // rdx
  int v33; // eax
  int v34; // r13d
  int v35; // eax
  int v36; // r14d
  int v37; // eax
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+44h] [rbp-BCh]
  int v42; // [rsp+48h] [rbp-B8h]
  ULONG Size; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-B0h]
  _QWORD *v45; // [rsp+58h] [rbp-A8h]
  char *v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h]
  __int64 BaseLoaderPortion; // [rsp+70h] [rbp-90h]
  _QWORD v49[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v50; // [rsp+98h] [rbp-68h]
  _DWORD *v51; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h]
  char *v53; // [rsp+B0h] [rbp-50h] BYREF
  int v54; // [rsp+B8h] [rbp-48h]
  __int64 v55; // [rsp+C0h] [rbp-40h]
  void *v56; // [rsp+C8h] [rbp-38h]
  _RTL_BITMAP_EX v57; // [rsp+D0h] [rbp-30h] BYREF
  int v58; // [rsp+E8h] [rbp-18h]
  _RTL_BITMAP_EX v59; // [rsp+140h] [rbp+40h] BYREF
  int v60; // [rsp+158h] [rbp+58h]
  char v61[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v62; // [rsp+1B8h] [rbp+B8h]
  unsigned int v63; // [rsp+1C0h] [rbp+C0h]

  memset_0(&v57, 0, 0x68uLL);
  memset_0(&v59, 0, 0x68uLL);
  memset_0(v49, 0, 0x40uLL);
  BaseLoaderPortion = MiGetBaseLoaderPortion(a2);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
  {
    return 3221225496LL;
  }
  v7 = MiGetBaseLoaderPortion(a1);
  v8 = *(char **)(a1 + 48);
  v47 = v7;
  HotPatchInformation = (unsigned int *)RtlFindHotPatchInformation(v8, 0LL);
  v50 = HotPatchInformation;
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
  v45 = 0LL;
  v40 = 0;
  memset_0(&v57, 0, 0x68uLL);
  v57.SizeOfBitMap = a2;
  v57.Buffer = (unsigned __int64 *)v14;
  v58 = ((v13 & 0xFFF) != 0) + (v13 >> 12);
  memset_0(&v59, 0, 0x68uLL);
  v59.SizeOfBitMap = a1;
  v60 = ((v12 & 0xFFF) != 0) + (v12 >> 12);
  if ( *(_QWORD *)(BaseLoaderPortion + 248) )
  {
    memset_0(v61, 0, 0x68uLL);
    v62 = *(_QWORD *)(a2 + 48);
    LOBYTE(v15) = 2;
    result = VslpEnterIumSecureMode(v15, 76LL, 0LL, v61, BugCheckParameter4a);
    if ( (int)result < 0 )
    {
      return result;
    }
    v16 = v63;
    if ( v63 )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      P = ExAllocatePoolMm(256LL, v16, 1414877256LL, CurrentProcessorColor | 0x80000000);
      if ( !P )
      {
        return 3221225626LL;
      }
      SectionStrongImageReference = VslObtainHotPatchUndoTable(*(PVOID *)(a2 + 48), (__int64)P, v16);
      if ( SectionStrongImageReference < 0 )
      {
        goto LABEL_66;
      }
    }
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v20 = *(void **)(a2 + 136);
  v56 = v20;
  if ( (*(_DWORD *)(v47 + 184) & 0x80u) == 0 && v20 != (void *)1 )
  {
    v45 = MiAddEntryToImportList((__int64 *)v20, a1);
    if ( !v45 )
    {
      SectionStrongImageReference = -1073741670;
      goto LABEL_66;
    }
  }
  SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v57, (__int64)AnyMultiplexedVm);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiPrepareDriverPatchState((__int64 *)&v59, (__int64)AnyMultiplexedVm);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v21 = *(unsigned int *)(v14 + 24);
  v49[0] = &v57;
  v49[2] = a3;
  v22 = (unsigned int *)((char *)v10 + v21);
  v49[1] = &v59;
  v51 = v22;
  SectionStrongImageReference = MiIdentifyPatchImageDataPages((__int64)v49);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiIdentifyImageDiscardablePages((__int64 *)&v57);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  SectionStrongImageReference = MiPrepareDriverForHotPatch((__int64)v49);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v23 = *(_QWORD *)(a3 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v44 = v23;
  SectionStrongImageReference = MiGetSectionStrongImageReference(v23);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  v24 = v47;
  if ( (*(_DWORD *)(v47 + 184) & 0x80u) != 0 )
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
      while ( *v22 )
      {
        if ( (*v22 & 0xFC000) == 0x44000 )
        {
          goto LABEL_28;
        }
        v22 += HotPatchSize * (*v22 & 0xFFFu) + 1;
      }
    }
  }
  v26 = VslApplyHotPatch(
          *(_QWORD *)(v23 + 64),
          *(_QWORD *)(a1 + 112),
          *(_QWORD *)(a2 + 48),
          a2,
          *(_QWORD *)(a1 + 48),
          a1,
          3,
          0LL);
  SectionStrongImageReference = v26;
  if ( v26 < 0 )
  {
    if ( v26 == -1073740628 )
    {
      KeBugCheckEx(0x1Au, 0x515C1uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
    }
    goto LABEL_66;
  }
  SectionStrongImageReference = MiApplyHotPatchToDriverDataPages((__int64)v49);
  if ( SectionStrongImageReference < 0 )
  {
    goto LABEL_66;
  }
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 2) == 0 )
  {
    goto LABEL_50;
  }
  v27 = *(char **)(a1 + 48);
  Size = 0;
  v28 = (char *)RtlImageDirectoryEntryToData(v27, 1u, 0, &Size);
  v29 = 0LL;
  v30 = v28;
  if ( !v28 )
  {
    goto LABEL_49;
  }
  v31 = 0;
  v32 = &v27[*((unsigned int *)v28 + 8)];
  v33 = *((_DWORD *)v28 + 6) - 1;
  v46 = v32;
  v42 = v33;
  v41 = 0;
  while ( 1 )
  {
    if ( v33 < v31 )
    {
LABEL_48:
      v23 = v44;
      goto LABEL_49;
    }
    v34 = (v31 + v33) >> 1;
    v55 = v34;
    v35 = strcmp("__PatchMainCallout__", &v27[*(unsigned int *)&v32[4 * v34]]);
    if ( v35 >= 0 )
    {
      break;
    }
    if ( !v34 )
    {
      goto LABEL_48;
    }
    v31 = v41;
    v33 = v34 - 1;
    v42 = v34 - 1;
LABEL_42:
    v32 = v46;
  }
  if ( v35 > 0 )
  {
    v33 = v42;
    v31 = v34 + 1;
    v41 = v34 + 1;
    goto LABEL_42;
  }
  v23 = v44;
  if ( (unsigned int)*(unsigned __int16 *)&v27[2 * v55 + *((unsigned int *)v30 + 9)] < *((_DWORD *)v30 + 5) )
  {
    v29 = &v27[*(unsigned int *)&v27[4 * *(unsigned __int16 *)&v27[2 * v55 + *((unsigned int *)v30 + 9)]
                                   + *((unsigned int *)v30 + 7)]];
    if ( v29 > v30 && v29 < &v30[Size] )
    {
      v29 = 0LL;
    }
  }
LABEL_49:
  v24 = v47;
  v53 = v29;
LABEL_50:
  if ( v53 )
  {
    v54 = 0;
    SectionStrongImageReference = MiInvokePatchCallback(a1, (__int64)&v53);
    if ( SectionStrongImageReference >= 0 )
    {
      v10 = v50;
      v40 = 1;
      goto LABEL_53;
    }
  }
  else
  {
LABEL_53:
    v36 = 0;
    if ( (*(_DWORD *)(v24 + 184) & 0x80u) == 0 )
    {
      MiUpdatePatchInProgress(a2, a1, 0);
      v36 = 1;
    }
    v37 = VslApplyHotPatch(
            *(_QWORD *)(v23 + 64),
            *(_QWORD *)(a1 + 112),
            *(_QWORD *)(a2 + 48),
            a2,
            *(_QWORD *)(a1 + 48),
            a1,
            1,
            0LL);
    SectionStrongImageReference = v37;
    if ( v37 >= 0 )
    {
      if ( v53 )
      {
        v54 = 1;
        MiInvokePatchCallback(a1, (__int64)&v53);
        v10 = v50;
        v40 = 0;
      }
      if ( v45 )
      {
        *(_QWORD *)(a2 + 136) = v45;
        MiFreeLoadedImportList(v56);
        v45 = 0LL;
      }
      *(_QWORD *)(BaseLoaderPortion + 248) = a1;
      if ( (*(_DWORD *)(v24 + 184) & 0x80u) == 0 )
      {
        MiLinkHotPatchToBase(a2, a1, v10[2]);
        goto LABEL_66;
      }
    }
    else if ( v37 == -1073740628 )
    {
      KeBugCheckEx(0x1Au, 0x515C2uLL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a1 + 48), 0LL);
    }
    if ( v36 )
    {
      MiUpdatePatchInProgress(a2, a1, 1);
    }
  }
LABEL_66:
  MiUnlockDriverPages(&v57);
  MiUnlockDriverPages(&v59);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v45 )
  {
    MiFreeLoadedImportList(v45);
  }
  if ( v40 )
  {
    v54 = 2;
    MiInvokePatchCallback(a1, (__int64)&v53);
  }
  return (unsigned int)SectionStrongImageReference;
}
