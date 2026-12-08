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
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  __int64 v26; // rcx
  int v27; // esi
  int v28; // r8d
  int v29; // r8d
  unsigned int v30; // eax
  __int64 v32; // rcx
  volatile void *v33; // rdx
  __int64 v34; // rax
  _QWORD *v35; // r12
  struct tagTHREADINFO *v36; // rax
  ULONG_PTR v37; // [rsp+30h] [rbp-358h] BYREF
  unsigned int Destination[2]; // [rsp+38h] [rbp-350h] BYREF
  int v39; // [rsp+40h] [rbp-348h] BYREF
  int v40[2]; // [rsp+48h] [rbp-340h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-338h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-310h] BYREF
  PVOID *v43; // [rsp+80h] [rbp-308h]
  __int128 v44; // [rsp+88h] [rbp-300h] BYREF
  void (*v45)(void *); // [rsp+98h] [rbp-2F0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-2E8h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-2D8h]
  __int128 v48; // [rsp+B8h] [rbp-2D0h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-2C0h]
  _BYTE v50[96]; // [rsp+F0h] [rbp-298h] BYREF
  _BYTE v51[512]; // [rsp+150h] [rbp-238h] BYREF

  v37 = a3;
  Destination[0] = a2;
  v40[0] = a7 & 1;
  memset_0(v50, 0, sizeof(v50));
  v43 = (PVOID *)v50;
  Source = 0LL;
  v39 = 0;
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
    v34 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v17 = (_DWORD *)v34;
    if ( v34 )
    {
      v35 = (_QWORD *)(v34 + 32);
      *(_QWORD *)(v34 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v34 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        v18 = (_DWORD *)*v35;
        goto LABEL_9;
      }
      Win32FreePool(v17);
    }
  }
  else
  {
    if ( v16 + 104 <= 0x200 )
    {
      v17 = v51;
      memset_0(v51, 0, sizeof(v51));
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
  v43 = (PVOID *)v17;
  if ( !v17 )
  {
    return 0LL;
  }
  PtiCurrent();
  v44 = 0LL;
  v45 = 0LL;
  if ( v17 != (_DWORD *)v50 && v17 != (_DWORD *)v51 )
  {
    v36 = PtiCurrent();
    *(_QWORD *)&v44 = *((_QWORD *)v36 + 47);
    *((_QWORD *)v36 + 47) = &v44;
    *((_QWORD *)&v44 + 1) = v17;
    v45 = Win32FreePool;
  }
  *((_QWORD *)v17 + 5) = v13;
  v17[12] = Destination[0];
  *((_QWORD *)v17 + 7) = v37;
  *((_QWORD *)v17 + 8) = a5;
  *((_QWORD *)v17 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v17, v15, (void **)v17 + 10) < 0 )
  {
    goto LABEL_46;
  }
  v17[22] = v15;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v19 = *((_QWORD *)v12 + 64);
  v48 = *(_OWORD *)(v19 + 64);
  *(_QWORD *)Destination = *(_QWORD *)(v19 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 72LL) = v13;
  v20 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 64LL) = v20;
  v21 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 80LL) = v21;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v37);
  EtwTraceBeginCallback(72LL);
  *((_QWORD *)v17 + 2) = 0LL;
  v22 = KeUserModeCallback(72LL, (__int64)v17, (unsigned int)*v17, (__int64)&Source, (__int64)&v39);
  EtwTraceEndCallback(72LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v37);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v24 + 64) = v48;
  *(_QWORD *)(v24 + 80) = *(_QWORD *)Destination;
  if ( v22 < 0 || v39 != 24 )
  {
    goto LABEL_46;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v25 = *(_QWORD *)Destination;
  v37 = *(_QWORD *)Destination;
  if ( (Destination[0] & 0x80000000) == 0 )
  {
    if ( a9 && (*(_DWORD *)(a9 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      goto LABEL_41;
    }
    if ( a8 )
    {
      v32 = *((_QWORD *)PtiCurrent() + 68);
      if ( v32 && (*(_DWORD *)(v32 + 84) & 1) != 0 && *(_QWORD *)(v32 + 96) == *((_QWORD *)a4 + 1) )
      {
        goto LABEL_46;
      }
      v33 = (volatile void *)*((_QWORD *)Source + 2);
      *(_QWORD *)v40 = 0LL;
      RtlCopyFromUser(v40, v33, 8uLL);
      **((_QWORD **)a4 + 1) = *(_QWORD *)v40;
    }
    else
    {
      v48 = 0LL;
      v49 = 0LL;
      RtlCopyFromUser(&v48, Source, 0x18uLL);
      *(_OWORD *)BugCheckParameter3 = v48;
      v47 = v49;
      v26 = *((_QWORD *)PtiCurrent() + 68);
      if ( v26 && (*(_DWORD *)(v26 + 84) & 1) != 0 && *(int **)(v26 + 96) == a4 )
      {
LABEL_46:
        LODWORD(v25) = 0;
        goto LABEL_41;
      }
      v27 = v40[0];
      v25 = (unsigned int)CalcOutputStringSize(
                            (struct _CALLBACKSTATUS *)BugCheckParameter3,
                            v25,
                            (unsigned int)a4[1] >> 31,
                            v40[0]);
      v37 = v25;
      v28 = a4[1];
      if ( v28 < 0 )
      {
        v29 = v28 & 0x7FFFFFFF;
      }
      else
      {
        v29 = ((unsigned int)v28 >> 1) & 0x3FFFFFFF;
      }
      CopyOutputString((volatile void **)BugCheckParameter3, (struct _LARGE_STRING *)a4, v29, v27);
    }
    if ( !a8 && v25 != -1LL )
    {
      v30 = (unsigned int)*a4 >> 1;
      if ( a4[1] < 0 )
      {
        v30 = *a4;
      }
      if ( v25 > v30 )
      {
        LODWORD(v25) = v30;
      }
    }
    goto LABEL_41;
  }
  LODWORD(v25) = Destination[0];
LABEL_41:
  if ( v43 != (PVOID *)v50 && v43 != (PVOID *)v51 )
  {
    if ( v43[4] )
    {
      v37 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v43 + 4, &v37, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v44;
    ((void (__fastcall *)(_QWORD))v45)(*((_QWORD *)&v44 + 1));
  }
  return (unsigned int)v25;
}
