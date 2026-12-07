/*
 * XREFs of SfnOUTSTRING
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
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnOUTSTRING(
        __int64 *a1,
        ULONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v10; // rbx
  _DWORD *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  struct _LARGE_STRING *v16; // rcx
  __int64 v17; // r13
  __int64 v18; // r12
  unsigned int v19; // eax
  unsigned __int64 v20; // rsi
  _QWORD *v21; // rax
  ULONG_PTR v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // rax
  struct tagTHREADINFO *v26; // rax
  _QWORD *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rcx
  int v37; // esi
  __int64 v38; // rdx
  ULONG_PTR v39; // r14
  int v40; // r12d
  unsigned __int64 v41; // rsi
  int v42; // r13d
  const WCHAR *v43; // r15
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // r8
  __int64 *v46; // rax
  _BYTE *v48; // rax
  __int64 v49; // rax
  _QWORD *v50; // r14
  ULONG BytesInMultiByteString[2]; // [rsp+30h] [rbp-378h] BYREF
  int v52; // [rsp+38h] [rbp-370h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-368h] BYREF
  struct _LARGE_STRING *v54; // [rsp+48h] [rbp-360h]
  int v55; // [rsp+50h] [rbp-358h] BYREF
  int v56; // [rsp+54h] [rbp-354h]
  unsigned int v57[2]; // [rsp+58h] [rbp-350h]
  _DWORD *v58; // [rsp+60h] [rbp-348h]
  volatile void *Source; // [rsp+88h] [rbp-320h] BYREF
  SIZE_T Length[2]; // [rsp+90h] [rbp-318h] BYREF
  volatile void *Address; // [rsp+A0h] [rbp-308h]
  ULONG_PTR v62; // [rsp+A8h] [rbp-300h] BYREF
  __int128 v63; // [rsp+B0h] [rbp-2F8h] BYREF
  void (*v64)(void *); // [rsp+C0h] [rbp-2E8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-2E0h] BYREF
  volatile void *v66; // [rsp+D8h] [rbp-2D0h]
  _BYTE v67[96]; // [rsp+100h] [rbp-2A8h] BYREF
  _BYTE v68[512]; // [rsp+160h] [rbp-248h] BYREF

  v54 = (struct _LARGE_STRING *)a4;
  *(_QWORD *)v57 = a3;
  BytesInMultiByteString[0] = a2;
  v52 = a7 & 1;
  v10 = 0LL;
  v56 = 0;
  memset_0(v67, 0, sizeof(v67));
  v11 = v67;
  Source = 0LL;
  v55 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v13, v12);
  if ( CurrentThreadWin32Thread )
  {
    v17 = *CurrentThreadWin32Thread;
  }
  else
  {
    v17 = 0LL;
  }
  if ( a1 )
  {
    v18 = a1[5] - *(_QWORD *)(v17 + 504);
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v20 = v19 + 2;
  if ( (unsigned int)v20 >= v19 )
  {
    v21 = (_QWORD *)PsGetCurrentThreadWin32Thread(v16, v15);
    v16 = v21 ? (struct _LARGE_STRING *)*v21 : 0LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v16 + 130, 0, 0) & 0x8000000) != 0
      || *(int *)(a4 + 4) >= 0
      || v52
      || (v20 *= 2LL, v20 <= 0xFFFFFFFF) )
    {
      RegionSize = (unsigned int)v20;
      v22 = ((unsigned int)v20 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
      v62 = v22;
      if ( v22 > 0x800 )
      {
        v49 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
        v11 = (_DWORD *)v49;
        if ( v49 )
        {
          v50 = (_QWORD *)(v49 + 32);
          *(_QWORD *)(v49 + 32) = 0LL;
          if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v49 + 32), 0LL, &v62, 0x1000u, 4u) >= 0 )
          {
            v25 = (_DWORD *)*v50;
            goto LABEL_14;
          }
          Win32FreePool(v11);
        }
      }
      else
      {
        if ( v22 + 104 <= 0x200 )
        {
          v11 = v68;
          memset_0(v68, 0, sizeof(v68));
LABEL_13:
          v25 = v11 + 26;
          *((_QWORD *)v11 + 4) = 0LL;
LABEL_14:
          *v11 = 104;
          *((_QWORD *)v11 + 2) = v25;
          v11[1] = v62;
          v11[2] = 0;
          v11[6] = 96;
          goto LABEL_15;
        }
        v11 = (_DWORD *)Win32AllocPoolWithQuotaZInit((unsigned int)(v22 + 104), 1667461973LL);
        if ( v11 )
        {
          goto LABEL_13;
        }
      }
      v11 = 0LL;
LABEL_15:
      v58 = v11;
      if ( !v11 )
      {
        return 0LL;
      }
      PsGetCurrentThreadWin32Thread(v24, v23);
      v63 = 0LL;
      v64 = 0LL;
      if ( v11 != (_DWORD *)v67 && v11 != (_DWORD *)v68 )
      {
        v26 = PtiCurrent();
        *(_QWORD *)&v63 = *((_QWORD *)v26 + 47);
        *((_QWORD *)v26 + 47) = &v63;
        *((_QWORD *)&v63 + 1) = v11;
        v64 = Win32FreePool;
      }
      *((_QWORD *)v11 + 5) = v18;
      v11[12] = BytesInMultiByteString[0];
      v16 = (struct _LARGE_STRING *)(unsigned int)v52;
      if ( v52 )
      {
        if ( *((int *)v54 + 1) >= 0 )
        {
          *((_QWORD *)v11 + 7) = 2LL * *(_QWORD *)v57;
          _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 130, 0x8000000u);
          v56 = 1;
          goto LABEL_22;
        }
      }
      else
      {
        v16 = PtiCurrent();
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v16 + 130, 0, 0) & 0x8000000) != 0 )
        {
          *((_QWORD *)v11 + 7) = *(_QWORD *)v57 >> 1;
          _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 130, 0xF7FFFFFF);
LABEL_22:
          *((_QWORD *)v11 + 8) = a5;
          *((_QWORD *)v11 + 9) = a6;
          v27 = v11 + 20;
          if ( (unsigned int)v20 > v11[1] )
          {
            goto LABEL_63;
          }
          v28 = *((_QWORD *)v11 + 2);
          *((_QWORD *)v11 + 2) = v28 + ((RegionSize + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          if ( *((_QWORD *)v11 + 4) )
          {
            *v27 = v28;
          }
          else
          {
            *v27 = v28 - (_QWORD)v11;
            *(_DWORD *)((char *)&v11[v11[2]++] + (unsigned int)v11[6]) = 80;
          }
          v11[22] = v20;
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
          v30 = *(_QWORD *)(v17 + 512);
          *(_OWORD *)Length = *(_OWORD *)(v30 + 64);
          RegionSize = *(_QWORD *)(v30 + 80);
          *(_QWORD *)(*(_QWORD *)(v17 + 512) + 72LL) = v18;
          v31 = 0LL;
          if ( a1 )
          {
            v31 = *a1;
          }
          *(_QWORD *)(*(_QWORD *)(v17 + 512) + 64LL) = v31;
          if ( a1 )
          {
            v32 = *(_QWORD *)(a1[5] + 224);
          }
          else
          {
            v32 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v17 + 512) + 80LL) = v32;
          BytesInMultiByteString[0] = GET_USERCRIT_DISPOSITION(v32, v29);
          BytesInMultiByteString[1] = 1;
          if ( BytesInMultiByteString[0] )
          {
            v35 = (__int64 *)PsGetCurrentThreadWin32Thread(v34, v33);
            if ( v35 )
            {
              v36 = *v35;
            }
            else
            {
              v36 = 0LL;
            }
            BytesInMultiByteString[1] = *(_BYTE *)(v36 + 1764) != 1;
            UserSessionSwitchLeaveCrit();
          }
          EtwTraceBeginCallback(35LL);
          *((_QWORD *)v11 + 2) = 0LL;
          v37 = KeUserModeCallback(35LL, (__int64)v11, (unsigned int)*v11, (__int64)&Source, (__int64)&v55);
          EtwTraceEndCallback(35LL);
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)BytesInMultiByteString);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v38);
          v16 = *(struct _LARGE_STRING **)(v17 + 512);
          *((_OWORD *)v16 + 4) = *(_OWORD *)Length;
          *((_QWORD *)v16 + 10) = RegionSize;
          if ( v37 < 0 || v55 != 24 )
          {
            goto LABEL_63;
          }
          *(_QWORD *)BytesInMultiByteString = 0LL;
          RtlCopyFromUser(BytesInMultiByteString, Source, 8uLL);
          v39 = *(_QWORD *)BytesInMultiByteString;
          RegionSize = *(_QWORD *)BytesInMultiByteString;
          if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
          {
            goto LABEL_64;
          }
          if ( !*(_QWORD *)BytesInMultiByteString )
          {
            if ( *(_QWORD *)v57 )
            {
              v16 = v54;
              v48 = (_BYTE *)*((_QWORD *)v54 + 1);
              if ( *((int *)v54 + 1) < 0 )
              {
                *v48 = 0;
              }
              else
              {
                *(_WORD *)v48 = 0;
              }
            }
            goto LABEL_64;
          }
          *(_OWORD *)Length = 0LL;
          Address = 0LL;
          RtlCopyFromUser(Length, Source, 0x18uLL);
          *(_OWORD *)BugCheckParameter3 = *(_OWORD *)Length;
          v66 = Address;
          v16 = (struct _LARGE_STRING *)*((_QWORD *)PtiCurrent() + 68);
          if ( v16 )
          {
            if ( (*((_DWORD *)v16 + 21) & 1) != 0 && *((struct _LARGE_STRING **)v16 + 12) == v54 )
            {
              goto LABEL_63;
            }
          }
          v40 = *((_DWORD *)v54 + 1);
          BytesInMultiByteString[0] = 0;
          v41 = LODWORD(Length[1]);
          v42 = v52;
          if ( LODWORD(Length[1]) )
          {
            v43 = (const WCHAR *)Address;
            ProbeForRead(Address, LODWORD(Length[1]), (v52 ^ 1) + 1);
          }
          else
          {
            *(_BYTE *)MmUserProbeAddress = 0;
            v43 = (const WCHAR *)Address;
          }
          if ( v40 < 0 )
          {
            if ( !v42 )
            {
              v45 = 2LL * (unsigned int)v39;
              if ( v45 >= v41 )
              {
                LODWORD(v45) = v41;
              }
              RtlUnicodeToMultiByteSize(BytesInMultiByteString, v43, v45);
              LODWORD(v44) = BytesInMultiByteString[0];
              goto LABEL_62;
            }
            if ( (unsigned int)v39 < (unsigned int)v41 )
            {
              LODWORD(v41) = v39;
            }
            LODWORD(v44) = v41;
          }
          else if ( v42 )
          {
            if ( (unsigned int)v39 < (unsigned int)v41 )
            {
              LODWORD(v41) = v39;
            }
            RtlMultiByteToUnicodeSize(BytesInMultiByteString, (const CHAR *)v43, v41);
            LODWORD(v44) = BytesInMultiByteString[0] >> 1;
          }
          else if ( (unsigned int)v39 >= (unsigned int)v41 >> 1 )
          {
            v44 = v41 >> 1;
          }
          else
          {
            LODWORD(v44) = v39;
          }
          BytesInMultiByteString[0] = v44;
LABEL_62:
          v39 = (unsigned int)v44;
          RegionSize = (unsigned int)v44;
          CopyOutputString((volatile void **)BugCheckParameter3, v54, v57[0], v42);
          goto LABEL_64;
        }
      }
      *((_QWORD *)v11 + 7) = *(_QWORD *)v57;
      goto LABEL_22;
    }
  }
LABEL_63:
  v39 = 0LL;
LABEL_64:
  if ( v11 != (_DWORD *)v67 && v11 != (_DWORD *)v68 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v63;
    ((void (__fastcall *)(_QWORD))v64)(*((_QWORD *)&v63 + 1));
  }
  if ( v56 )
  {
    v46 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
    if ( v46 )
    {
      v10 = *v46;
    }
    _InterlockedAnd((volatile signed __int32 *)(v10 + 520), 0xF7FFFFFF);
  }
  return v39;
}
