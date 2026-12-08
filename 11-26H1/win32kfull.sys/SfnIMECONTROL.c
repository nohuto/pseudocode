/*
 * XREFs of SfnIMECONTROL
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
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CopyLogFontAtoW@@YAXPEAUtagLOGFONTW@@PEAUtagLOGFONTA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?THREAD_CODEPAGE@@YAGXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 *     WCSToMBEx
 */

__int64 __fastcall SfnIMECONTROL(
        ULONG_PTR a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 *v10; // r14
  struct tagTHREADINFO *v11; // rax
  ULONG_PTR v12; // r13
  __int64 v13; // rbx
  unsigned int v14; // edx
  unsigned int v15; // esi
  unsigned __int8 *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r14
  unsigned __int64 v25; // rax
  struct tagTHREADINFO *v26; // rax
  size_t v27; // r8
  unsigned int *v28; // rdx
  int *v29; // rbx
  _DWORD *v30; // rax
  void *v31; // r13
  unsigned int v32; // r12d
  unsigned int v33; // r12d
  _WORD *v34; // r14
  char *v35; // r15
  unsigned __int16 v36; // ax
  __int16 v37; // ax
  __int16 v38; // cx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // r14d
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct tagLOGFONTA *v45; // rbx
  struct tagLOGFONTA *v46; // rdx
  unsigned int *v47; // rcx
  PVOID *v48; // rdx
  ULONG v49; // [rsp+28h] [rbp-3D0h]
  int v50; // [rsp+30h] [rbp-3C8h] BYREF
  unsigned __int8 *v51; // [rsp+38h] [rbp-3C0h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-3B8h] BYREF
  __int128 Destination; // [rsp+48h] [rbp-3B0h] BYREF
  int v54; // [rsp+58h] [rbp-3A0h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-398h] BYREF
  _DWORD *v56; // [rsp+68h] [rbp-390h]
  __int64 v57; // [rsp+C0h] [rbp-338h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-330h] BYREF
  volatile void *Address; // [rsp+D8h] [rbp-320h]
  __int128 v60; // [rsp+E0h] [rbp-318h] BYREF
  void (*v61)(void *); // [rsp+F0h] [rbp-308h]
  __int64 v62; // [rsp+F8h] [rbp-300h]
  _DWORD v63[28]; // [rsp+110h] [rbp-2E8h] BYREF
  _OWORD v64[4]; // [rsp+180h] [rbp-278h] BYREF
  unsigned __int8 v65[512]; // [rsp+1C0h] [rbp-238h] BYREF

  v54 = a2;
  v10 = (__int64 *)a1;
  BugCheckParameter3[0] = a1;
  memset_0(v63, 0, 0x68uLL);
  Source = 0LL;
  v50 = 0;
  v11 = PtiCurrent();
  v12 = (ULONG_PTR)v11;
  RegionSize = (ULONG_PTR)v11;
  if ( v10 )
  {
    v13 = v10[5] - *((_QWORD *)v11 + 63);
  }
  else
  {
    v13 = 0LL;
  }
  v57 = v13;
  switch ( a3 )
  {
    case 7LL:
    case 8LL:
      v15 = 32;
LABEL_13:
      v14 = 1;
      break;
    case 9LL:
    case 10LL:
      goto LABEL_46;
    case 11LL:
    case 12LL:
      v15 = 28;
      goto LABEL_13;
    case 17LL:
LABEL_46:
      v14 = 1;
      v15 = 32 * ((a7 & 1) == 0) + 60;
      break;
    case 24LL:
      v14 = 1;
      v25 = (unsigned __int64)*a4 << 9;
      if ( v25 > 0xFFFFFFFF )
      {
        return 0LL;
      }
      v15 = v25 + 4;
      if ( (int)v25 + 4 < (unsigned int)v25 )
      {
        return 0LL;
      }
      break;
    default:
      v14 = 0;
      v15 = 0;
      break;
  }
  if ( v14 )
  {
    v16 = AllocCallbackMessage(104, v14, v15, v65, 1, 0x200uLL);
    v51 = v16;
    if ( v16 )
    {
      goto LABEL_16;
    }
    return 0LL;
  }
  v16 = (unsigned __int8 *)v63;
  v51 = (unsigned __int8 *)v63;
  v63[0] = 104;
LABEL_16:
  PtiCurrent();
  v60 = 0LL;
  v61 = 0LL;
  if ( v16 != (unsigned __int8 *)v63 && v16 != v65 )
  {
    v26 = PtiCurrent();
    *(_QWORD *)&v60 = *((_QWORD *)v26 + 47);
    *((_QWORD *)v26 + 47) = &v60;
    *((_QWORD *)&v60 + 1) = v16;
    v61 = Win32FreePool;
  }
  *((_QWORD *)v16 + 5) = v13;
  *((_DWORD *)v16 + 12) = v54;
  *((_QWORD *)v16 + 7) = a3;
  *((_QWORD *)v16 + 8) = a4;
  *((_QWORD *)v16 + 9) = a5;
  *((_QWORD *)v16 + 10) = a6;
  if ( a3 != 7 )
  {
    if ( a3 == 8 )
    {
      goto LABEL_49;
    }
    if ( a3 != 9 )
    {
      if ( a3 == 10 )
      {
        goto LABEL_49;
      }
      if ( a3 != 11 )
      {
        if ( a3 == 12 )
        {
          goto LABEL_49;
        }
        if ( a3 != 17 )
        {
          if ( a3 != 24 )
          {
            goto LABEL_25;
          }
LABEL_49:
          switch ( a3 )
          {
            case 8LL:
              v27 = 32LL;
              break;
            case 12LL:
              v27 = 28LL;
              break;
            case 10LL:
              if ( (a7 & 1) != 0 )
              {
                memset(&v64[1], 0, 44);
                *(_QWORD *)&Destination = (char *)&v64[1] + 12;
                v64[0] = *(_OWORD *)a4;
                *(_QWORD *)&v64[1] = *((_QWORD *)a4 + 2);
                DWORD2(v64[1]) = a4[6];
                WCSToMBEx(0, (WCHAR *)a4 + 14, -1, (PCHAR *)&Destination, 32, v49);
                v27 = 60LL;
                v28 = (unsigned int *)v64;
                goto LABEL_69;
              }
              v27 = 92LL;
              break;
            default:
              if ( (a7 & 1) != 0 )
              {
                v29 = &v54;
                *(_QWORD *)&Destination = &v54;
                v30 = (_DWORD *)Win32AllocPoolZInit(v15, 1835627349LL);
                v31 = v30;
                v56 = v30;
                if ( v30 )
                {
                  v32 = *a4;
                  *v30 = *a4;
                  v33 = v32 << 8;
                  if ( v33 )
                  {
                    v34 = v30 + 1;
                    v35 = (char *)((char *)a4 - (char *)(v30 + 1));
                    do
                    {
                      --v33;
                      *((_BYTE *)v29 + 1) = 0;
                      v36 = THREAD_CODEPAGE();
                      WCSToMBEx(v36, (WCHAR *)&v35[(_QWORD)(v34 + 2)], 1, (PCHAR *)&Destination, 2, v49);
                      v29 = (int *)Destination;
                      v37 = *(unsigned __int8 *)(Destination + 1);
                      v38 = *(unsigned __int8 *)Destination;
                      if ( (_BYTE)v37 )
                      {
                        v38 = v37 | (v38 << 8);
                      }
                      *v34++ = v38;
                    }
                    while ( v33 );
                    v10 = (__int64 *)BugCheckParameter3[0];
                    v31 = v56;
                  }
                  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, (char *)v31, v15, (void **)v16 + 8) >= 0 )
                  {
                    Win32FreePool(v31);
                    v12 = RegionSize;
                    goto LABEL_25;
                  }
                }
LABEL_35:
                v23 = 0LL;
                goto LABEL_36;
              }
              v27 = v15;
              break;
          }
          v28 = a4;
LABEL_69:
          if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, (char *)v28, v27, (void **)v16 + 8) >= 0 )
          {
LABEL_25:
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v10);
            v17 = *(_QWORD *)(v12 + 512);
            Destination = *(_OWORD *)(v17 + 64);
            v56 = *(_DWORD **)(v17 + 80);
            *(_QWORD *)(*(_QWORD *)(v12 + 512) + 72LL) = v57;
            if ( v10 )
            {
              v18 = *v10;
            }
            else
            {
              v18 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 512) + 64LL) = v18;
            if ( v10 )
            {
              v19 = *(_QWORD *)(v10[5] + 224);
            }
            else
            {
              v19 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 512) + 80LL) = v19;
            LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
            EtwTraceBeginCallback(94LL);
            *((_QWORD *)v16 + 2) = 0LL;
            v20 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v50);
            EtwTraceEndCallback(94LL);
            LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
            v22 = *(_QWORD *)(v12 + 512);
            *(_OWORD *)(v22 + 64) = Destination;
            *(_QWORD *)(v22 + 80) = v56;
            if ( v20 >= 0 && v50 == 24 )
            {
              *(_QWORD *)&Destination = 0LL;
              RtlCopyFromUser(&Destination, Source, 8uLL);
              v23 = Destination;
              v62 = Destination;
              goto LABEL_36;
            }
            goto LABEL_35;
          }
          goto LABEL_35;
        }
      }
    }
  }
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v16, v15, (void **)v16 + 11) < 0 )
  {
    goto LABEL_35;
  }
  *((_DWORD *)v16 + 24) = v15;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v10);
  v39 = *(_QWORD *)(v12 + 512);
  Destination = *(_OWORD *)(v39 + 64);
  v56 = *(_DWORD **)(v39 + 80);
  *(_QWORD *)(*(_QWORD *)(v12 + 512) + 72LL) = v57;
  v40 = v10 ? *v10 : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 512) + 64LL) = v40;
  v41 = v10 ? *(_QWORD *)(v10[5] + 224) : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 512) + 80LL) = v41;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(94LL);
  *((_QWORD *)v16 + 2) = 0LL;
  v42 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v50);
  EtwTraceEndCallback(94LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v43);
  v44 = *(_QWORD *)(v12 + 512);
  *(_OWORD *)(v44 + 64) = Destination;
  *(_QWORD *)(v44 + 80) = v56;
  if ( v42 < 0 || v50 != 24 )
  {
    goto LABEL_35;
  }
  *(_QWORD *)&Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v23 = Destination;
  v62 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_36;
  }
  *(_OWORD *)BugCheckParameter3 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(BugCheckParameter3, Source, 0x18uLL);
  v45 = (struct tagLOGFONTA *)Address;
  ProbeForRead(Address, v15, 4u);
  if ( a3 == 7 || a3 == 11 )
  {
    v46 = v45;
    v47 = a4;
  }
  else
  {
    v46 = v45;
    v47 = a4;
    if ( (a7 & 1) != 0 )
    {
      *((_BYTE *)v45 + v15 - 1) = 0;
      CopyLogFontAtoW((struct tagLOGFONTW *)a4, v45);
      goto LABEL_36;
    }
  }
  memmove(v47, v46, v15);
LABEL_36:
  if ( v16 != (unsigned __int8 *)v63 && v16 != v65 )
  {
    v48 = (PVOID *)(v16 + 32);
    if ( *((_QWORD *)v16 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v48, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v60, (__int64)v48);
  }
  return v23;
}
