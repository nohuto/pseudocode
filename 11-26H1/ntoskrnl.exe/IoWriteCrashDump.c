/*
 * XREFs of IoWriteCrashDump
 * Callers:
 *     IoRetryAsMiniDump
 *     KiBugCheckWriteCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DumpCtlCheckErrorLocation
 *     DumpCtlCheckExitStatus
 *     IoAddPagesForPartialKernelDump
 *     IoEscalateBugCheck
 *     IopCollectTriageDumpData
 *     IopDumpCallAddPagesCallbacks
 *     IopDumpCallRemovePagesCallbacks
 *     IopWriteCapsuleTriageDumpToFirmware
 *     IopWriteTriageDumpToFirmware
 *     IoSaveBugCheckProgress
 *     IoSetBugCheckProgressAndFlag
 *     IoSetBugCheckProgressFlag
 *     KdCheckForDebugBreak
 *     memmove
 *     MmGetDumpRange
 *     MmSnapTriageDumpInformation
 *     RtlNumberOfSetBitsEx
 */

bool __fastcall IoWriteCrashDump(
        unsigned int a1,
        __int64 a2,
        _QWORD *a3,
        SIZE_T a4,
        unsigned __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        __int64 a8,
        char a9)
{
  _QWORD *v11; // rsi
  __int64 v12; // r14
  __int64 v14; // r8
  SIZE_T v15; // r9
  __int64 v17; // r8
  unsigned int i; // edx
  __int64 v19; // rcx
  char v20; // cl
  int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  _QWORD *v24; // r10
  _OWORD *v25; // rax
  _OWORD *v26; // rcx
  __int128 v27; // xmm1
  unsigned __int64 DirectoryTableBase; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned __int64 *v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // ebx
  int v34; // edi
  int v35; // edx
  unsigned int v36; // eax
  __int64 v37; // rbx
  char v38; // r14
  int v39; // eax
  int v40; // esi
  __int64 v41; // r8
  unsigned int v42; // eax
  int v43; // eax
  unsigned int v44; // edx
  unsigned int v45; // eax
  unsigned int v46; // edx
  unsigned int v47; // eax
  int v48; // eax
  unsigned int v49; // edx
  int v50; // ecx
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // edx
  int v55; // [rsp+40h] [rbp-71h]
  int v56; // [rsp+48h] [rbp-69h]
  char v57; // [rsp+58h] [rbp-59h]
  __int128 v58; // [rsp+60h] [rbp-51h] BYREF
  SIZE_T v59; // [rsp+70h] [rbp-41h]
  unsigned __int64 v60; // [rsp+78h] [rbp-39h]
  __int128 v61; // [rsp+80h] [rbp-31h] BYREF
  __int128 v62; // [rsp+90h] [rbp-21h]
  __int128 v63; // [rsp+A0h] [rbp-11h]
  char v66; // [rsp+130h] [rbp+7Fh]

  v11 = a3;
  v12 = a2;
  v66 = a8 == 0;
  KdCheckForDebugBreak();
  if ( CapsuleTriageDumpBlockInitialized == 1 )
  {
    return IopWriteCapsuleTriageDumpToFirmware(a1, v12, v11, a4, a5, a6, a7, v55);
  }
  if ( DWORD1(xmmword_140E66558) && !byte_140E66554 )
  {
    IoSetBugCheckProgressFlag(0x400000);
    return 0;
  }
  v60 = a5;
  *(_QWORD *)&v58 = v12;
  *((_QWORD *)&v58 + 1) = v11;
  v59 = a4;
  MmSnapTriageDumpInformation((__int64)a6, (__int64)&v58, v14, v15);
  if ( !CrashdmpDumpBlock )
  {
    return 0;
  }
  v17 = 0LL;
  if ( (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 1) != 0 && *(_DWORD *)(CrashdmpDumpBlock + 1336) == 6 )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( *(_DWORD *)(CrashdmpDumpBlock + 4LL * i + 1372) == a1 )
      {
        *(_DWORD *)(CrashdmpDumpBlock + 1336) = 5;
        break;
      }
    }
  }
  if ( !a8 )
  {
    v17 = 1LL;
    *(_QWORD *)(CrashdmpDumpBlock + 8) = 0LL;
  }
  guard_dispatch_icall_no_overrides(1LL, 0LL, v17);
  v19 = CrashdmpDumpBlock;
  if ( (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 2) != 0 || (v20 = 1, *(_DWORD *)(CrashdmpDumpBlock + 1336) != 5) )
  {
    v20 = 0;
  }
  if ( VslVsmEnabled )
  {
    v21 = 2 * HvlpForceAllPages;
    HvlpForceAllPages *= 2;
    if ( v20 )
    {
      HvlpForceAllPages = v21 | 1;
    }
  }
  LOBYTE(v19) = 1;
  ViVerifyDma = 0;
  v57 = guard_dispatch_icall_no_overrides(v19);
  IoSaveBugCheckProgress(32);
  v22 = 9LL;
  v23 = a5;
  v24 = a6;
  v25 = a6;
  *(_DWORD *)(CrashdmpDumpBlock + 24) = a1;
  *(_QWORD *)(CrashdmpDumpBlock + 32) = v12;
  *(_QWORD *)(CrashdmpDumpBlock + 40) = v11;
  *(_QWORD *)(CrashdmpDumpBlock + 48) = a4;
  *(_QWORD *)(CrashdmpDumpBlock + 56) = a5;
  v26 = (_OWORD *)(CrashdmpDumpBlock + 64);
  do
  {
    *v26 = *v25;
    v26[1] = v25[1];
    v26[2] = v25[2];
    v26[3] = v25[3];
    v26[4] = v25[4];
    v26[5] = v25[5];
    v26[6] = v25[6];
    v27 = v25[7];
    v25 += 8;
    v26[7] = v27;
    v26 += 8;
    --v22;
  }
  while ( v22 );
  *v26 = *v25;
  v26[1] = v25[1];
  v26[2] = v25[2];
  v26[3] = v25[3];
  v26[4] = v25[4];
  *(_QWORD *)(CrashdmpDumpBlock + 1296) = &KdDebuggerDataBlock;
  *(_QWORD *)(CrashdmpDumpBlock + 1304) = &PsActiveProcessHead;
  *(_QWORD *)(CrashdmpDumpBlock + 1312) = &PsLoadedModuleList;
  *(_QWORD *)(CrashdmpDumpBlock + 1320) = MmPfnDatabase;
  *(_QWORD *)(CrashdmpDumpBlock + 16) = &KeBugCheckReasonCallbackListHead;
  *(_QWORD *)(CrashdmpDumpBlock + 1416) = &KeBugCheckTriageDumpDataArrayListHead;
  *(_BYTE *)(CrashdmpDumpBlock + 1432) = 4;
  if ( a8 )
  {
    DirectoryTableBase = a7->ApcState.Process->DirectoryTableBase;
  }
  else
  {
    DirectoryTableBase = __readcr3();
  }
  *(_QWORD *)(CrashdmpDumpBlock + 1344) = DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
  v29 = *(_QWORD *)(CrashdmpDumpBlock + 1328);
  if ( !v29 )
  {
    if ( v57 != 1 )
    {
      goto LABEL_31;
    }
    if ( a8 )
    {
      goto LABEL_42;
    }
  }
  if ( v57 == 1 )
  {
LABEL_33:
    if ( !v29 && !a8 )
    {
      *(_QWORD *)(CrashdmpDumpBlock + 1328) = *(_QWORD *)(CrashdmpDumpBlock + 1360) + 0x2000LL;
    }
    goto LABEL_36;
  }
LABEL_31:
  v30 = *(_QWORD *)(CrashdmpDumpBlock + 1360);
  if ( !v30 )
  {
    goto LABEL_33;
  }
  *(_QWORD *)(CrashdmpDumpBlock + 1328) = v30 + 12316;
  *(_QWORD *)(CrashdmpDumpBlock + 8) = 0LL;
LABEL_36:
  v31 = *(unsigned __int64 **)(CrashdmpDumpBlock + 1328);
  if ( !IoPreparedTriageDumpData )
  {
    v32 = IopCollectTriageDumpData(a1, v12, v11, a4, a5, a6, a7, v66, v56, v31);
    v33 = 17039361;
    v34 = DumpCtlCheckErrorLocation(v32, 17039361);
    if ( v34 < 0 )
    {
LABEL_38:
      DumpCtlCheckExitStatus(v33, (unsigned int)v34);
      return 0;
    }
    goto LABEL_41;
  }
  if ( IoPreparedTriageDumpData != v31 )
  {
    memmove(v31, IoPreparedTriageDumpData, *((unsigned int *)IoPreparedTriageDumpData + 1));
LABEL_41:
    v24 = a6;
    v23 = a5;
  }
LABEL_42:
  v35 = *(_DWORD *)(CrashdmpDumpBlock + 1368) & 2;
  if ( v35 && *(_DWORD *)(CrashdmpDumpBlock + 1336) == 6 && *(_QWORD *)(CrashdmpDumpBlock + 8) )
  {
    *(_DWORD *)(CrashdmpDumpBlock + 1368) |= 4u;
    v36 = IoAddPagesForPartialKernelDump(a1, v12, (unsigned __int64)v11, a4, v23, v24, (unsigned __int64)a7);
    v33 = 17039362;
    v34 = DumpCtlCheckErrorLocation(v36, 17039362);
    if ( v34 < 0 )
    {
      goto LABEL_56;
    }
  }
  else
  {
    v37 = *(_QWORD *)(CrashdmpDumpBlock + 8);
    if ( v37 )
    {
      v38 = 0;
      v61 = 0LL;
      v62 = 0LL;
      v58 = 0LL;
      v63 = 0LL;
      *(_QWORD *)&v58 = *(_QWORD *)(v37 + 48);
      *((_QWORD *)&v58 + 1) = v37 + 56;
      *(_QWORD *)&v62 = &v58;
      *(_QWORD *)&v61 = IoSetDumpRange;
      *((_QWORD *)&v61 + 1) = IoFreeDumpRange;
      *((_QWORD *)&v62 + 1) = v37;
      *(_QWORD *)&v63 = 0LL;
      v39 = *(_DWORD *)(CrashdmpDumpBlock + 1336);
      if ( v39 == 6 )
      {
        v40 = 0;
        v38 = a9 != 0;
      }
      else
      {
        v40 = 1;
        if ( v39 == 5 && v35 )
        {
          v40 = 0;
          v38 = 2;
        }
      }
      IopDumpCallAddPagesCallbacks(a1);
      IoSaveBugCheckProgress(33);
      MmGetDumpRange((__int64)&v61, v40, v41, v38);
      IoSaveBugCheckProgress(43);
      IopDumpCallRemovePagesCallbacks(a1);
      IoSaveBugCheckProgress(34);
      v11 = a3;
      v12 = a2;
      *(_QWORD *)(v37 + 40) = RtlNumberOfSetBitsEx((__int64 *)&v58);
    }
  }
  v42 = guard_dispatch_icall_no_overrides(CrashdmpDumpBlock, a8);
  v43 = DumpCtlCheckErrorLocation(v42, 17039363);
  v33 = v44 - 3;
  v34 = v43;
  if ( v43 < 0 )
  {
    v33 = v44;
  }
LABEL_56:
  if ( v34 != -1073741267 )
  {
    goto LABEL_67;
  }
  if ( (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 4) == 0 )
  {
    if ( !*(_QWORD *)(CrashdmpDumpBlock + 1328) )
    {
LABEL_68:
      IoEscalateBugCheck(1);
      goto LABEL_69;
    }
    IoSetBugCheckProgressFlag(1024);
    IoPreparedTriageDumpData = 0LL;
    v51 = IopCollectTriageDumpData(
            a1,
            v12,
            v11,
            a4,
            a5,
            a6,
            a7,
            v66,
            v56,
            *(unsigned __int64 **)(CrashdmpDumpBlock + 1328));
    v34 = DumpCtlCheckErrorLocation(v51, 17039366);
    if ( v34 >= 0 )
    {
      v52 = guard_dispatch_icall_no_overrides(CrashdmpDumpBlock, a8);
      v48 = DumpCtlCheckErrorLocation(v52, 17039367);
      v50 = 35;
      goto LABEL_64;
    }
LABEL_62:
    v33 = v46;
    goto LABEL_68;
  }
  IoSaveBugCheckProgress(39);
  *(_DWORD *)(CrashdmpDumpBlock + 1368) |= 8u;
  v45 = IoAddPagesForPartialKernelDump(a1, v12, (unsigned __int64)v11, a4, a5, a6, (unsigned __int64)a7);
  v34 = DumpCtlCheckErrorLocation(v45, 17039364);
  if ( v34 < 0 )
  {
    goto LABEL_62;
  }
  v47 = guard_dispatch_icall_no_overrides(CrashdmpDumpBlock, a8);
  v48 = DumpCtlCheckErrorLocation(v47, 17039365);
  v50 = 38;
LABEL_64:
  v34 = v48;
  if ( v48 < 0 )
  {
    v33 = v49;
  }
  IoSaveBugCheckProgress(v50);
LABEL_67:
  if ( v34 < 0 )
  {
    goto LABEL_68;
  }
LABEL_69:
  if ( !v57 )
  {
    IoEscalateBugCheck(2);
  }
  if ( v34 < 0 )
  {
    goto LABEL_38;
  }
  if ( v57 != 1 && *(_QWORD *)(CrashdmpDumpBlock + 1360) )
  {
    IoSetBugCheckProgressAndFlag();
    v53 = IopWriteTriageDumpToFirmware(*(PHYSICAL_ADDRESS **)(CrashdmpDumpBlock + 1360));
    v34 = DumpCtlCheckErrorLocation(v53, 17039368);
    if ( v34 < 0 )
    {
      v33 = v54;
    }
    IoSetBugCheckProgressFlag(0x10000000);
    if ( v34 < 0 )
    {
      goto LABEL_38;
    }
  }
  return 1;
}
