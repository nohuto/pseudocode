/*
 * XREFs of ClientGetListboxString
 * Callers:
 *     SfnOUTCBOXSTRING
 *     SfnOUTLBOXSTRING
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall ClientGetListboxString(
        _QWORD *a1,
        unsigned int a2,
        ULONG_PTR a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r13
  __int64 v13; // r14
  unsigned int v14; // eax
  unsigned __int64 v15; // rdi
  ULONG_PTR v16; // rcx
  _DWORD *v17; // rbx
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rbx
  __int64 v27; // rcx
  int v28; // esi
  int v29; // r8d
  int v30; // r8d
  unsigned int v31; // eax
  __int64 v33; // rcx
  volatile void *v34; // rdx
  __int64 v35; // rax
  _QWORD *v36; // r12
  struct tagTHREADINFO *v37; // rax
  ULONG_PTR v38; // [rsp+30h] [rbp-358h] BYREF
  unsigned int Destination[2]; // [rsp+38h] [rbp-350h] BYREF
  int v40; // [rsp+40h] [rbp-348h] BYREF
  int v41[2]; // [rsp+48h] [rbp-340h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-338h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-310h] BYREF
  PVOID *v44; // [rsp+80h] [rbp-308h]
  __int128 v45; // [rsp+88h] [rbp-300h] BYREF
  void (*v46)(void *); // [rsp+98h] [rbp-2F0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-2E8h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-2D8h]
  __int128 v49; // [rsp+B8h] [rbp-2D0h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-2C0h]
  _BYTE v51[96]; // [rsp+F0h] [rbp-298h] BYREF
  _BYTE v52[512]; // [rsp+150h] [rbp-238h] BYREF

  v38 = a3;
  Destination[0] = a2;
  v41[0] = a7 & 1;
  memset_0(v51, 0, sizeof(v51));
  v44 = (PVOID *)v51;
  Source = 0LL;
  v40 = 0;
  v11 = PtiCurrent();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 63);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = a4[1] & 0x7FFFFFFF;
  v15 = v14 + 2;
  if ( (unsigned int)v15 < v14 )
  {
    goto LABEL_46;
  }
  if ( a4[1] < 0 && (a7 & 1) == 0 )
  {
    v15 *= 2LL;
    if ( v15 > 0xFFFFFFFF )
    {
      goto LABEL_46;
    }
  }
  v16 = ((unsigned int)v15 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v16;
  if ( v16 > 0x800 )
  {
    v35 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v17 = (_DWORD *)v35;
    if ( v35 )
    {
      v36 = (_QWORD *)(v35 + 32);
      *(_QWORD *)(v35 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v35 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        v18 = (_DWORD *)*v36;
        goto LABEL_9;
      }
      Win32FreePool(v17);
    }
  }
  else
  {
    if ( v16 + 104 <= 0x200 )
    {
      v17 = v52;
      memset_0(v52, 0, sizeof(v52));
LABEL_8:
      v18 = v17 + 26;
      *((_QWORD *)v17 + 4) = 0LL;
LABEL_9:
      *v17 = 104;
      *((_QWORD *)v17 + 2) = v18;
      *(_QWORD *)(v17 + 1) = (unsigned int)RegionSize;
      v17[6] = 96;
      goto LABEL_10;
    }
    v17 = (_DWORD *)Win32AllocPoolWithQuotaZInit((unsigned int)(v16 + 104), 1667461973LL);
    if ( v17 )
    {
      goto LABEL_8;
    }
  }
  v17 = 0LL;
LABEL_10:
  v44 = (PVOID *)v17;
  if ( !v17 )
  {
    return 0LL;
  }
  PtiCurrent();
  v45 = 0LL;
  v46 = 0LL;
  if ( v17 != (_DWORD *)v51 && v17 != (_DWORD *)v52 )
  {
    v37 = PtiCurrent();
    *(_QWORD *)&v45 = *((_QWORD *)v37 + 47);
    *((_QWORD *)v37 + 47) = &v45;
    *((_QWORD *)&v45 + 1) = v17;
    v46 = Win32FreePool;
  }
  *((_QWORD *)v17 + 5) = v13;
  v17[12] = Destination[0];
  *((_QWORD *)v17 + 7) = v38;
  *((_QWORD *)v17 + 8) = a5;
  *((_QWORD *)v17 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v17, v15, (void **)v17 + 10) < 0 )
  {
    goto LABEL_46;
  }
  v17[22] = v15;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v12 + 64);
  v49 = *(_OWORD *)(v20 + 64);
  *(_QWORD *)Destination = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 72LL) = v13;
  v21 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 64LL) = v21;
  v22 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v38, v19);
  EtwTraceBeginCallback(72LL);
  *((_QWORD *)v17 + 2) = 0LL;
  v23 = KeUserModeCallback(72LL, (__int64)v17, (unsigned int)*v17, (__int64)&Source, (__int64)&v40);
  EtwTraceEndCallback(72LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v38);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v25 + 64) = v49;
  *(_QWORD *)(v25 + 80) = *(_QWORD *)Destination;
  if ( v23 < 0 || v40 != 24 )
  {
    goto LABEL_46;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v26 = *(_QWORD *)Destination;
  v38 = *(_QWORD *)Destination;
  if ( (Destination[0] & 0x80000000) == 0 )
  {
    if ( a9 && (*(_DWORD *)(a9 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      goto LABEL_41;
    }
    if ( a8 )
    {
      v33 = *((_QWORD *)PtiCurrent() + 68);
      if ( v33 && (*(_DWORD *)(v33 + 84) & 1) != 0 && *(_QWORD *)(v33 + 96) == *((_QWORD *)a4 + 1) )
      {
        goto LABEL_46;
      }
      v34 = (volatile void *)*((_QWORD *)Source + 2);
      *(_QWORD *)v41 = 0LL;
      RtlCopyFromUser(v41, v34, 8uLL);
      **((_QWORD **)a4 + 1) = *(_QWORD *)v41;
    }
    else
    {
      v49 = 0LL;
      v50 = 0LL;
      RtlCopyFromUser(&v49, Source, 0x18uLL);
      *(_OWORD *)BugCheckParameter3 = v49;
      v48 = v50;
      v27 = *((_QWORD *)PtiCurrent() + 68);
      if ( v27 && (*(_DWORD *)(v27 + 84) & 1) != 0 && *(int **)(v27 + 96) == a4 )
      {
LABEL_46:
        LODWORD(v26) = 0;
        goto LABEL_41;
      }
      v28 = v41[0];
      v26 = (unsigned int)CalcOutputStringSize(
                            (struct _CALLBACKSTATUS *)BugCheckParameter3,
                            v26,
                            (unsigned int)a4[1] >> 31,
                            v41[0]);
      v38 = v26;
      v29 = a4[1];
      if ( v29 < 0 )
      {
        v30 = v29 & 0x7FFFFFFF;
      }
      else
      {
        v30 = ((unsigned int)v29 >> 1) & 0x3FFFFFFF;
      }
      CopyOutputString((volatile void **)BugCheckParameter3, (struct _LARGE_STRING *)a4, v30, v28);
    }
    if ( !a8 && v26 != -1LL )
    {
      v31 = (unsigned int)*a4 >> 1;
      if ( a4[1] < 0 )
      {
        v31 = *a4;
      }
      if ( v26 > v31 )
      {
        LODWORD(v26) = v31;
      }
    }
    goto LABEL_41;
  }
  LODWORD(v26) = Destination[0];
LABEL_41:
  if ( v44 != (PVOID *)v51 && v44 != (PVOID *)v52 )
  {
    if ( v44[4] )
    {
      v38 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v44 + 4, &v38, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v45;
    ((void (__fastcall *)(_QWORD))v46)(*((_QWORD *)&v45 + 1));
  }
  return (unsigned int)v26;
}
