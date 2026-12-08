/*
 * XREFs of IoFillTriageDumpBuffer
 * Callers:
 *     DbgkpTriageDumpFillHeaders
 *     IopCollectTriageDumpData
 *     IopWriteCapsuleTriageDumpToFirmware
 * Callees:
 *     DumpCtlCheckErrorLocation
 *     DumpCtlCheckExitStatus
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IoGetLoadedDriverInfo
 *     IopAddRunTimeTriageDataBlocks
 *     IopFillTriageDumpDataBlocks
 *     IopGetMaxValidMemorySize
 *     IopIsAddressRangeValid
 *     IopWriteDriverList
 *     KdCopyDataBlock
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     MmWriteTriageInformation
 *     MmWriteUnloadedDriverInformation
 */

__int64 __fastcall IoFillTriageDumpBuffer(
        unsigned int a1,
        unsigned __int64 *a2,
        char a3,
        int a4,
        int *a5,
        __int64 a6,
        _KTHREAD *Src,
        int a8,
        int a9,
        unsigned int a10,
        __int64 a11,
        unsigned int *a12,
        _DWORD *a13)
{
  int v13; // edi
  __int16 v14; // r15
  char v15; // r12
  int v18; // r8d
  unsigned int v19; // ecx
  __int64 v20; // rdx
  int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // r13
  unsigned __int64 v24; // r8
  unsigned int v25; // edi
  int v26; // esi
  _BYTE *v27; // rbp
  _BYTE *StackLimit; // r12
  _BYTE *StackBase; // r14
  _QWORD *DpcStack; // r15
  _BYTE *v31; // rax
  unsigned int v32; // r14d
  int MaxValidMemorySize; // eax
  unsigned __int64 *v34; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v36; // rcx
  unsigned int v37; // edx
  unsigned int *v38; // rcx
  unsigned int LoadedDriverInfo; // eax
  int v40; // edx
  signed int v41; // ebp
  int v42; // edx
  int v43; // eax
  __int64 v44; // rdx
  unsigned int v45; // r8d
  unsigned int v46; // r9d
  unsigned int v47; // eax
  int v48; // edx
  __int64 v49; // r12
  unsigned int v50; // r15d
  unsigned int v51; // r8d
  unsigned int v52; // edx
  _DWORD *i; // r10
  unsigned int v54; // eax
  __int64 v55; // rax
  __int64 v56; // rax
  unsigned __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  unsigned int v61; // edx
  __int64 v62; // rax
  unsigned __int64 v63; // r13
  int v64; // ecx
  __int64 v65; // rax
  int v66; // r8d
  int v68; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v69; // [rsp+34h] [rbp-44h]
  unsigned __int64 v70; // [rsp+38h] [rbp-40h]
  int v71; // [rsp+80h] [rbp+8h] BYREF
  char v72; // [rsp+90h] [rbp+18h]
  int v73; // [rsp+98h] [rbp+20h]

  v73 = a4;
  v72 = a3;
  v13 = CmNtCSDVersion;
  v68 = 0;
  v14 = a4;
  v71 = 0;
  v15 = a3;
  if ( a13 )
  {
    *a13 = 0;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a1 < 0x84 )
  {
    v18 = 17104897;
    v19 = -1073741801;
    goto LABEL_113;
  }
  v69 = a1;
  a8 = 17104896;
  memset_0(a2, 0, 0x80uLL);
  v20 = a6;
  v21 = a9;
  *((_DWORD *)a2 + 1) = a1 + 0x2000;
  v22 = a1 + 8188;
  v23 = a1 - 4;
  *((_DWORD *)a2 + 2) = v22;
  v24 = (unsigned int)v23;
  v70 = (unsigned int)v23;
  *(_DWORD *)((char *)a2 + v23) = 0;
  *((_DWORD *)a2 + 16) = 0;
  *(_DWORD *)a2 = v13;
  v25 = 8320;
  *((_DWORD *)a2 + 3) = 840;
  *((_DWORD *)a2 + 4) = 3840;
  v26 = (v20 != 0) + 130;
  *((_DWORD *)a2 + 17) = v21;
  if ( (v14 & 0x100) != 0 )
  {
    if ( (unsigned int)v23 <= 0x20D0 )
    {
      v21 |= 0x100u;
      *((_DWORD *)a2 + 17) = v21;
    }
    else
    {
      *((_DWORD *)a2 + 5) = 8320;
      v25 = 8400;
      v26 = (v20 != 0) + 386;
    }
  }
  if ( (v14 & 4) != 0 )
  {
    if ( (v25 | 0xCF00) >= (unsigned int)v23 )
    {
      v21 |= 0x100u;
      *((_DWORD *)a2 + 17) = v21;
    }
    else
    {
      *((_DWORD *)a2 + 7) = v25;
      v26 |= 4u;
      v25 |= 0xCF00u;
    }
  }
  if ( (v14 & 8) != 0 )
  {
    if ( v25 + 2112 >= (unsigned int)v23 )
    {
      v21 |= 0x100u;
      *((_DWORD *)a2 + 17) = v21;
    }
    else
    {
      *((_DWORD *)a2 + 8) = v25;
      v26 |= 8u;
      v25 += 2112;
    }
  }
  if ( (v14 & 0x10) != 0 )
  {
    if ( v25 + 1944 >= (unsigned int)v23 )
    {
      *((_DWORD *)a2 + 17) = v21 | 0x100;
    }
    else
    {
      *((_DWORD *)a2 + 9) = v25;
      v26 |= 0x10u;
      v25 += 1944;
    }
  }
  if ( (v14 & 0x20) != 0 && (*((_DWORD *)&Src->0 + 1) & 0x20000) != 0 )
  {
    v27 = *(_BYTE **)(v20 + 152);
    StackLimit = Src->StackLimit;
    StackBase = Src->StackBase;
    if ( StackLimit > v27 || v27 >= StackBase )
    {
      v27 = Src->StackLimit;
      if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 && Src != KeGetCurrentPrcb()->IdleThread )
      {
        DpcStack = KeGetPcr()->Prcb.DpcStack;
        if ( IopIsAddressRangeValid((__int64)DpcStack, 80LL) )
        {
          v31 = (_BYTE *)DpcStack[8];
          v14 = v73;
          if ( StackLimit <= v31 && v31 < StackBase )
          {
            v27 = v31;
          }
        }
        else
        {
          v14 = v73;
        }
      }
    }
    if ( (unsigned __int64)(StackBase - v27) >= 0x7FFF )
    {
      v32 = 0x7FFF;
    }
    else
    {
      v32 = (_DWORD)StackBase - (_DWORD)v27;
    }
    MaxValidMemorySize = IopGetMaxValidMemorySize((__int64)v27, v32);
    v15 = v72;
    v24 = (unsigned int)v23;
    if ( MaxValidMemorySize )
    {
      if ( v25 + MaxValidMemorySize >= (unsigned int)v23 )
      {
        *((_DWORD *)a2 + 17) |= 0x100u;
      }
      else
      {
        *((_DWORD *)a2 + 10) = v25;
        *((_DWORD *)a2 + 11) = MaxValidMemorySize;
        v25 = (MaxValidMemorySize + (v25 | 7)) & 0xFFFFFFF8;
        a2[9] = (unsigned __int64)v27;
        v26 |= 0x20u;
      }
    }
  }
  if ( (v14 & 0x400) != 0 )
  {
    if ( (unsigned __int64)v25 + 936 >= v24 )
    {
      *((_DWORD *)a2 + 17) |= 0x100u;
    }
    else
    {
      *((_DWORD *)a2 + 28) = v25;
      v25 = (v25 + 943) & 0xFFFFFFF8;
      *((_DWORD *)a2 + 29) = 936;
      v26 |= 0x400u;
    }
  }
  v34 = a2 - 1024;
  if ( !v15 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
  }
  v36 = MmUnloadedDrivers != 0LL ? 0xAF0 : 0;
  v37 = v25 + v36 + 8;
  if ( v37 >= (unsigned int)v23 )
  {
    *((_DWORD *)a2 + 17) |= 0x100u;
  }
  else
  {
    v26 |= 0x40u;
    *((_DWORD *)a2 + 6) = v25;
    v38 = (unsigned int *)((char *)v34 + v25);
    v25 = v37;
    MmWriteUnloadedDriverInformation(v38);
  }
  if ( (v14 & 0x40) == 0 )
  {
    v41 = 0;
    goto LABEL_59;
  }
  LoadedDriverInfo = IoGetLoadedDriverInfo(v36, &v71, &v68);
  v41 = DumpCtlCheckErrorLocation(LoadedDriverInfo, 17104898);
  if ( v41 < 0 )
  {
    a8 = v40;
LABEL_59:
    v42 = v71;
    goto LABEL_60;
  }
  v42 = v71;
  v43 = 144 * v71;
  if ( 144 * v71 )
  {
    if ( v25 + v43 >= (unsigned int)v23 )
    {
      *((_DWORD *)a2 + 17) |= 0x100u;
    }
    else
    {
      *((_DWORD *)a2 + 12) = v25;
      v26 |= 0x40u;
      v25 += v43;
      *((_DWORD *)a2 + 13) = v42;
    }
  }
LABEL_60:
  v44 = (v68 + 7 + 6 * v42) & 0xFFFFFFF8;
  if ( (_DWORD)v44 )
  {
    if ( v25 + (unsigned int)v44 >= (unsigned int)v23 )
    {
      *((_DWORD *)a2 + 17) |= 0x100u;
    }
    else
    {
      *((_DWORD *)a2 + 14) = v25;
      *((_DWORD *)a2 + 15) = v44;
      v44 = (unsigned int)v44 | 7;
      v25 = (v44 + v25) & 0xFFFFFFF8;
    }
  }
  v45 = *((_DWORD *)a2 + 12);
  if ( v45 )
  {
    v46 = *((_DWORD *)a2 + 14);
    if ( v46 )
    {
      v47 = IopWriteDriverList((__int64)(a2 - 1024), v44, v45, v46);
      v41 = DumpCtlCheckErrorLocation(v47, 17104899);
      if ( v41 < 0 )
      {
        a8 = v48;
        *((_DWORD *)a2 + 12) = 0;
      }
    }
  }
  if ( !v15 )
  {
    ExReleaseResourceLite(&PsLoadedModuleResource);
    KeLeaveCriticalRegion();
  }
  v49 = a11;
  v50 = a10;
  if ( (v73 & 0x800) != 0 )
  {
    IopAddRunTimeTriageDataBlocks(a10, a11, a12, a6, a2[9], a2[9] + *((unsigned int *)a2 + 11));
    v51 = 0;
    *((_DWORD *)a2 + 31) = 0;
LABEL_72:
    if ( v51 < v50 )
    {
      v52 = 0;
      for ( i = *(_DWORD **)(v49 + 16LL * v51 + 8); ; i += 4 )
      {
        if ( v52 >= *(_DWORD *)(v49 + 16LL * v51) )
        {
          ++v51;
          goto LABEL_72;
        }
        v54 = v25 + ((i[2] - *i + 7) & 0xFFFFFFF8) + 16;
        if ( v54 >= (unsigned int)v23 )
        {
          break;
        }
        if ( !v52 )
        {
          *((_DWORD *)a2 + 30) = v25;
        }
        ++*((_DWORD *)a2 + 31);
        ++v52;
        v25 = v54;
      }
      *((_DWORD *)a2 + 17) |= 0x100u;
    }
    v25 = (v25 + 7) & 0xFFFFFFF8;
    if ( *((_DWORD *)a2 + 31) )
    {
      v26 |= 0x800u;
    }
  }
  v55 = *((unsigned int *)a2 + 5);
  if ( (_DWORD)v55 )
  {
    MmWriteTriageInformation((__int64)v34 + v55);
  }
  v56 = *((unsigned int *)a2 + 7);
  v57 = (unsigned int)v23;
  if ( (_DWORD)v56 && v56 + 52992 <= (unsigned __int64)(unsigned int)v23 )
  {
    memmove((char *)v34 + (unsigned int)v56, KeGetCurrentPrcb(), 0xCF00uLL);
    v57 = (unsigned int)v23;
  }
  v58 = *((unsigned int *)a2 + 8);
  if ( (_DWORD)v58 && v58 + 2112 <= v57 )
  {
    memmove((char *)v34 + (unsigned int)v58, Src->ApcState.Process, 0x840uLL);
  }
  v59 = *((unsigned int *)a2 + 9);
  if ( (_DWORD)v59 && v59 + 1944 <= (unsigned __int64)(unsigned int)v23 )
  {
    memmove((char *)v34 + (unsigned int)v59, Src, 0x798uLL);
  }
  v60 = *((unsigned int *)a2 + 10);
  if ( (_DWORD)v60 )
  {
    v61 = *((_DWORD *)a2 + 11);
    if ( v61 + (unsigned int)v60 <= (unsigned int)v23 )
    {
      memmove((char *)v34 + v60, (const void *)a2[9], v61);
    }
  }
  v62 = *((unsigned int *)a2 + 28);
  v63 = v70;
  if ( (_DWORD)v62 && v62 + 936 <= v70 )
  {
    KdCopyDataBlock((__int64)v34 + (unsigned int)v62);
  }
  if ( v50 )
  {
    IopFillTriageDumpDataBlocks((unsigned int *)a2, v50, v49, (__int64)(a2 - 1024));
  }
  if ( v69 != 253952 || a13 )
  {
    v64 = v25 + 4;
    if ( a13 )
    {
      *a13 = v25 - 8188;
    }
  }
  else
  {
    v64 = 0x40000;
  }
  if ( a5 )
  {
    *a5 = v26;
  }
  v65 = (unsigned int)(v64 - 4);
  *((_DWORD *)a2 + 1) = v64;
  *((_DWORD *)a2 + 2) = v65;
  if ( v65 - 0x2000 > v63 )
  {
    v18 = 17104900;
    v19 = -1073741670;
LABEL_113:
    v41 = DumpCtlCheckErrorLocation(v19, v18);
    if ( v41 < 0 )
    {
      goto LABEL_114;
    }
    return (unsigned int)v41;
  }
  *(_DWORD *)((char *)a2 + v65 - 0x2000) = 1145524820;
  if ( v41 < 0 )
  {
    v66 = a8;
LABEL_114:
    DumpCtlCheckExitStatus(v66, v41);
  }
  return (unsigned int)v41;
}
