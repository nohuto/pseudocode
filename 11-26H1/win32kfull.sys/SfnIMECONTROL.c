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
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r14
  unsigned __int64 v26; // rax
  struct tagTHREADINFO *v27; // rax
  size_t v28; // r8
  char *v29; // rdx
  int *v30; // rbx
  _DWORD *v31; // rax
  void *v32; // r13
  int v33; // r12d
  int v34; // r12d
  _WORD *v35; // r14
  signed __int64 v36; // r15
  unsigned __int16 v37; // ax
  __int16 v38; // ax
  __int16 v39; // cx
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // r14d
  __int64 v45; // rdx
  __int64 v46; // rcx
  struct tagLOGFONTA *v47; // rbx
  struct tagLOGFONTA *v48; // rdx
  void *v49; // rcx
  PVOID *v50; // rdx
  ULONG v51; // [rsp+28h] [rbp-3D0h]
  int v52; // [rsp+30h] [rbp-3C8h] BYREF
  unsigned __int8 *v53; // [rsp+38h] [rbp-3C0h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-3B8h] BYREF
  __int128 Destination; // [rsp+48h] [rbp-3B0h] BYREF
  int v56; // [rsp+58h] [rbp-3A0h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-398h] BYREF
  _DWORD *v58; // [rsp+68h] [rbp-390h]
  __int64 v59; // [rsp+C0h] [rbp-338h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-330h] BYREF
  volatile void *Address; // [rsp+D8h] [rbp-320h]
  __int128 v62; // [rsp+E0h] [rbp-318h] BYREF
  void (*v63)(void *); // [rsp+F0h] [rbp-308h]
  __int64 v64; // [rsp+F8h] [rbp-300h]
  _DWORD v65[28]; // [rsp+110h] [rbp-2E8h] BYREF
  _OWORD v66[4]; // [rsp+180h] [rbp-278h] BYREF
  unsigned __int8 v67[512]; // [rsp+1C0h] [rbp-238h] BYREF

  v56 = a2;
  v10 = (__int64 *)a1;
  BugCheckParameter3[0] = a1;
  memset_0(v65, 0, 0x68uLL);
  Source = 0LL;
  v52 = 0;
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
  v59 = v13;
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
      v26 = (unsigned __int64)*a4 << 9;
      if ( v26 > 0xFFFFFFFF )
      {
        return 0LL;
      }
      v15 = v26 + 4;
      if ( (int)v26 + 4 < (unsigned int)v26 )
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
    v16 = AllocCallbackMessage(104, v14, v15, v67, 1, 0x200uLL);
    v53 = v16;
    if ( v16 )
    {
      goto LABEL_16;
    }
    return 0LL;
  }
  v16 = (unsigned __int8 *)v65;
  v53 = (unsigned __int8 *)v65;
  v65[0] = 104;
LABEL_16:
  PtiCurrent();
  v62 = 0LL;
  v63 = 0LL;
  if ( v16 != (unsigned __int8 *)v65 && v16 != v67 )
  {
    v27 = PtiCurrent();
    *(_QWORD *)&v62 = *((_QWORD *)v27 + 47);
    *((_QWORD *)v27 + 47) = &v62;
    *((_QWORD *)&v62 + 1) = v16;
    v63 = Win32FreePool;
  }
  *((_QWORD *)v16 + 5) = v13;
  *((_DWORD *)v16 + 12) = v56;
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
              v28 = 32LL;
              break;
            case 12LL:
              v28 = 28LL;
              break;
            case 10LL:
              if ( (a7 & 1) != 0 )
              {
                memset(&v66[1], 0, 44);
                *(_QWORD *)&Destination = (char *)&v66[1] + 12;
                v66[0] = *(_OWORD *)a4;
                *(_QWORD *)&v66[1] = *((_QWORD *)a4 + 2);
                DWORD2(v66[1]) = a4[6];
                WCSToMBEx(0, (WCHAR *)a4 + 14, -1, (PCHAR *)&Destination, 32, v51);
                v28 = 60LL;
                v29 = (char *)v66;
                goto LABEL_69;
              }
              v28 = 92LL;
              break;
            default:
              if ( (a7 & 1) != 0 )
              {
                v30 = &v56;
                *(_QWORD *)&Destination = &v56;
                v31 = (_DWORD *)Win32AllocPoolZInit(v15, 1835627349LL);
                v32 = v31;
                v58 = v31;
                if ( v31 )
                {
                  v33 = *a4;
                  *v31 = *a4;
                  v34 = v33 << 8;
                  if ( v34 )
                  {
                    v35 = v31 + 1;
                    v36 = (char *)a4 - (char *)(v31 + 1);
                    do
                    {
                      --v34;
                      *((_BYTE *)v30 + 1) = 0;
                      v37 = THREAD_CODEPAGE();
                      WCSToMBEx(v37, (_WORD *)((char *)v35 + v36 + 4), 1, (PCHAR *)&Destination, 2, v51);
                      v30 = (int *)Destination;
                      v38 = *(unsigned __int8 *)(Destination + 1);
                      v39 = *(unsigned __int8 *)Destination;
                      if ( (_BYTE)v38 )
                      {
                        v39 = v38 | (v39 << 8);
                      }
                      *v35++ = v39;
                    }
                    while ( v34 );
                    v10 = (__int64 *)BugCheckParameter3[0];
                    v32 = v58;
                  }
                  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, (char *)v32, v15, (void **)v16 + 8) >= 0 )
                  {
                    Win32FreePool(v32);
                    v12 = RegionSize;
                    goto LABEL_25;
                  }
                }
LABEL_35:
                v24 = 0LL;
                goto LABEL_36;
              }
              v28 = v15;
              break;
          }
          v29 = (char *)a4;
LABEL_69:
          if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, v29, v28, (void **)v16 + 8) >= 0 )
          {
LABEL_25:
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v10);
            v18 = *(_QWORD *)(v12 + 512);
            Destination = *(_OWORD *)(v18 + 64);
            v58 = *(_DWORD **)(v18 + 80);
            *(_QWORD *)(*(_QWORD *)(v12 + 512) + 72LL) = v59;
            if ( v10 )
            {
              v19 = *v10;
            }
            else
            {
              v19 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 512) + 64LL) = v19;
            if ( v10 )
            {
              v20 = *(_QWORD *)(v10[5] + 224);
            }
            else
            {
              v20 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 512) + 80LL) = v20;
            LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v17);
            EtwTraceBeginCallback(94LL);
            *((_QWORD *)v16 + 2) = 0LL;
            v21 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v52);
            EtwTraceEndCallback(94LL);
            LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
            v23 = *(_QWORD *)(v12 + 512);
            *(_OWORD *)(v23 + 64) = Destination;
            *(_QWORD *)(v23 + 80) = v58;
            if ( v21 >= 0 && v52 == 24 )
            {
              *(_QWORD *)&Destination = 0LL;
              RtlCopyFromUser(&Destination, Source, 8uLL);
              v24 = Destination;
              v64 = Destination;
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
  v41 = *(_QWORD *)(v12 + 512);
  Destination = *(_OWORD *)(v41 + 64);
  v58 = *(_DWORD **)(v41 + 80);
  *(_QWORD *)(*(_QWORD *)(v12 + 512) + 72LL) = v59;
  v42 = v10 ? *v10 : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 512) + 64LL) = v42;
  v43 = v10 ? *(_QWORD *)(v10[5] + 224) : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 512) + 80LL) = v43;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v40);
  EtwTraceBeginCallback(94LL);
  *((_QWORD *)v16 + 2) = 0LL;
  v44 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v52);
  EtwTraceEndCallback(94LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v45);
  v46 = *(_QWORD *)(v12 + 512);
  *(_OWORD *)(v46 + 64) = Destination;
  *(_QWORD *)(v46 + 80) = v58;
  if ( v44 < 0 || v52 != 24 )
  {
    goto LABEL_35;
  }
  *(_QWORD *)&Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  v64 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_36;
  }
  *(_OWORD *)BugCheckParameter3 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(BugCheckParameter3, Source, 0x18uLL);
  v47 = (struct tagLOGFONTA *)Address;
  ProbeForRead(Address, v15, 4u);
  if ( a3 == 7 || a3 == 11 )
  {
    v48 = v47;
    v49 = a4;
  }
  else
  {
    v48 = v47;
    v49 = a4;
    if ( (a7 & 1) != 0 )
    {
      *((_BYTE *)v47 + v15 - 1) = 0;
      CopyLogFontAtoW((struct tagLOGFONTW *)a4, v47);
      goto LABEL_36;
    }
  }
  memmove(v49, v48, v15);
LABEL_36:
  if ( v16 != (unsigned __int8 *)v65 && v16 != v67 )
  {
    v50 = (PVOID *)(v16 + 32);
    if ( *((_QWORD *)v16 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v50, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v62, (__int64)v50);
  }
  return v24;
}
