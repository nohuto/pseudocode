/*
 * XREFs of SfnPOWERBROADCAST
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 *     SetOrClrWF
 */

ULONG_PTR __fastcall SfnPOWERBROADCAST(struct tagWND *a1, int a2, ULONG_PTR a3, _DWORD *a4, __int64 a5, __int64 a6)
{
  unsigned int v9; // ebx
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r14
  char *v12; // r12
  __int64 v13; // r15
  __int64 v14; // rcx
  unsigned __int16 v15; // r8
  int v16; // ecx
  unsigned int v17; // esi
  unsigned __int8 *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR v26; // rdi
  struct tagTHREADINFO *v28; // rax
  PVOID *v29; // rdx
  ULONG_PTR Destination; // [rsp+30h] [rbp-328h] BYREF
  unsigned __int8 *v31; // [rsp+38h] [rbp-320h]
  int v32; // [rsp+40h] [rbp-318h] BYREF
  ULONG_PTR RegionSize[5]; // [rsp+48h] [rbp-310h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-2E8h] BYREF
  __int128 v35; // [rsp+78h] [rbp-2E0h] BYREF
  void (*v36)(void *); // [rsp+88h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+90h] [rbp-2C8h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-2A8h]
  _DWORD v39[24]; // [rsp+C0h] [rbp-298h] BYREF
  unsigned __int8 v40[512]; // [rsp+120h] [rbp-238h] BYREF

  RegionSize[0] = a3;
  LODWORD(Destination) = a2;
  v31 = (unsigned __int8 *)((unsigned __int16)a3 & 0x8000);
  v9 = 0;
  memset_0(v39, 0, 0x58uLL);
  Source = 0LL;
  v32 = 0;
  v10 = PtiCurrent();
  v11 = v10;
  v12 = (char *)a1 + 40;
  if ( a1 )
  {
    v13 = *(_QWORD *)v12 - *((_QWORD *)v10 + 63);
  }
  else
  {
    v13 = 0LL;
  }
  if ( a1 )
  {
    v14 = *(_QWORD *)a1;
  }
  else
  {
    LODWORD(v14) = 0;
  }
  if ( !HMValidateHandleNoSecure(v14, 1) )
  {
    return 0LL;
  }
  switch ( a3 )
  {
    case 0uLL:
      v16 = 1;
LABEL_51:
      v15 = 769;
      goto LABEL_14;
    case 2uLL:
      if ( (*(_BYTE *)(*(_QWORD *)v12 + 19LL) & 1) == 0 )
      {
        return 0LL;
      }
      v16 = 0;
      goto LABEL_51;
    case 4uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v15 = 770;
      v16 = 1;
      goto LABEL_14;
    case 6uLL:
    case 7uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v15 = 770;
      v16 = 0;
LABEL_14:
      SetOrClrWF(v16, a1, v15, 1);
      break;
    case 0x8013uLL:
      v9 = 1;
      break;
  }
  v17 = 0;
  if ( v31 )
  {
    if ( a4 )
    {
      if ( MmIsKernelAddress(a4) )
      {
        v17 = a4[4] + 20;
        if ( a4[4] >= 0xFFFFFFEC )
        {
          return 0LL;
        }
      }
    }
  }
  if ( v9 )
  {
    v18 = AllocCallbackMessage(88, v9, v17, v40, 1, 0x200uLL);
    v31 = v18;
    if ( v18 )
    {
      goto LABEL_18;
    }
    return 0LL;
  }
  v18 = (unsigned __int8 *)v39;
  v31 = (unsigned __int8 *)v39;
  v39[0] = 88;
LABEL_18:
  PtiCurrent();
  v35 = 0LL;
  v36 = 0LL;
  if ( v18 != (unsigned __int8 *)v39 && v18 != v40 )
  {
    v28 = PtiCurrent();
    *(_QWORD *)&v35 = *((_QWORD *)v28 + 47);
    *((_QWORD *)v28 + 47) = &v35;
    *((_QWORD *)&v35 + 1) = v18;
    v36 = Win32FreePool;
  }
  *((_QWORD *)v18 + 5) = v13;
  *((_DWORD *)v18 + 12) = Destination;
  *((_QWORD *)v18 + 7) = RegionSize[0];
  if ( v17 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v18, (char *)a4, v17, (void **)v18 + 10) < 0 )
    {
      goto LABEL_39;
    }
  }
  else
  {
    *((_QWORD *)v18 + 10) = a4;
  }
  *((_QWORD *)v18 + 8) = a5;
  *((_QWORD *)v18 + 9) = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v11 + 64);
  v38 = *(_OWORD *)(v20 + 64);
  Destination = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v13;
  if ( a1 )
  {
    v21 = *(_QWORD *)a1;
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)v12 + 224LL);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)RegionSize, v19);
  EtwTraceBeginCallback(29LL);
  *((_QWORD *)v18 + 2) = 0LL;
  v23 = KeUserModeCallback(29LL, (__int64)v18, *(unsigned int *)v18, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(29LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v25 + 64) = v38;
  *(_QWORD *)(v25 + 80) = Destination;
  if ( v23 >= 0 && v32 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v26 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_30;
  }
LABEL_39:
  v26 = 0LL;
LABEL_30:
  if ( v18 != (unsigned __int8 *)v39 && v18 != v40 )
  {
    v29 = (PVOID *)(v18 + 32);
    if ( *((_QWORD *)v18 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v29, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v35, (__int64)v29);
  }
  return v26;
}
