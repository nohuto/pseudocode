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
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  int v36; // esi
  __int64 v37; // rdx
  ULONG_PTR v38; // r14
  int v39; // r12d
  unsigned __int64 v40; // rsi
  int v41; // r13d
  const WCHAR *v42; // r15
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r8
  __int64 *v45; // rax
  _BYTE *v47; // rax
  __int64 v48; // rax
  _QWORD *v49; // r14
  ULONG BytesInMultiByteString[2]; // [rsp+30h] [rbp-378h] BYREF
  int v51; // [rsp+38h] [rbp-370h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-368h] BYREF
  struct _LARGE_STRING *v53; // [rsp+48h] [rbp-360h]
  int v54; // [rsp+50h] [rbp-358h] BYREF
  int v55; // [rsp+54h] [rbp-354h]
  unsigned int v56[2]; // [rsp+58h] [rbp-350h]
  _DWORD *v57; // [rsp+60h] [rbp-348h]
  volatile void *Source; // [rsp+88h] [rbp-320h] BYREF
  SIZE_T Length[2]; // [rsp+90h] [rbp-318h] BYREF
  volatile void *Address; // [rsp+A0h] [rbp-308h]
  ULONG_PTR v61; // [rsp+A8h] [rbp-300h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-2F8h] BYREF
  void (*v63)(void *); // [rsp+C0h] [rbp-2E8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-2E0h] BYREF
  volatile void *v65; // [rsp+D8h] [rbp-2D0h]
  _BYTE v66[96]; // [rsp+100h] [rbp-2A8h] BYREF
  _BYTE v67[512]; // [rsp+160h] [rbp-248h] BYREF

  v53 = (struct _LARGE_STRING *)a4;
  *(_QWORD *)v56 = a3;
  BytesInMultiByteString[0] = a2;
  v51 = a7 & 1;
  v10 = 0LL;
  v55 = 0;
  memset_0(v66, 0, sizeof(v66));
  v11 = v66;
  Source = 0LL;
  v54 = 0;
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
      || v51
      || (v20 *= 2LL, v20 <= 0xFFFFFFFF) )
    {
      RegionSize = (unsigned int)v20;
      v22 = ((unsigned int)v20 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
      v61 = v22;
      if ( v22 > 0x800 )
      {
        v48 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
        v11 = (_DWORD *)v48;
        if ( v48 )
        {
          v49 = (_QWORD *)(v48 + 32);
          *(_QWORD *)(v48 + 32) = 0LL;
          if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v48 + 32), 0LL, &v61, 0x1000u, 4u) >= 0 )
          {
            v25 = (_DWORD *)*v49;
            goto LABEL_14;
          }
          Win32FreePool(v11);
        }
      }
      else
      {
        if ( v22 + 104 <= 0x200 )
        {
          v11 = v67;
          memset_0(v67, 0, sizeof(v67));
LABEL_13:
          v25 = v11 + 26;
          *((_QWORD *)v11 + 4) = 0LL;
LABEL_14:
          *v11 = 104;
          *((_QWORD *)v11 + 2) = v25;
          v11[1] = v61;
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
      v57 = v11;
      if ( !v11 )
      {
        return 0LL;
      }
      PsGetCurrentThreadWin32Thread(v24, v23);
      v62 = 0LL;
      v63 = 0LL;
      if ( v11 != (_DWORD *)v66 && v11 != (_DWORD *)v67 )
      {
        v26 = PtiCurrent();
        *(_QWORD *)&v62 = *((_QWORD *)v26 + 47);
        *((_QWORD *)v26 + 47) = &v62;
        *((_QWORD *)&v62 + 1) = v11;
        v63 = Win32FreePool;
      }
      *((_QWORD *)v11 + 5) = v18;
      v11[12] = BytesInMultiByteString[0];
      v16 = (struct _LARGE_STRING *)(unsigned int)v51;
      if ( v51 )
      {
        if ( *((int *)v53 + 1) >= 0 )
        {
          *((_QWORD *)v11 + 7) = 2LL * *(_QWORD *)v56;
          _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 130, 0x8000000u);
          v55 = 1;
          goto LABEL_22;
        }
      }
      else
      {
        v16 = PtiCurrent();
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v16 + 130, 0, 0) & 0x8000000) != 0 )
        {
          *((_QWORD *)v11 + 7) = *(_QWORD *)v56 >> 1;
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
          v29 = *(_QWORD *)(v17 + 512);
          *(_OWORD *)Length = *(_OWORD *)(v29 + 64);
          RegionSize = *(_QWORD *)(v29 + 80);
          *(_QWORD *)(*(_QWORD *)(v17 + 512) + 72LL) = v18;
          v30 = 0LL;
          if ( a1 )
          {
            v30 = *a1;
          }
          *(_QWORD *)(*(_QWORD *)(v17 + 512) + 64LL) = v30;
          if ( a1 )
          {
            v31 = *(_QWORD *)(a1[5] + 224);
          }
          else
          {
            v31 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v17 + 512) + 80LL) = v31;
          BytesInMultiByteString[0] = GET_USERCRIT_DISPOSITION();
          BytesInMultiByteString[1] = 1;
          if ( BytesInMultiByteString[0] )
          {
            v34 = (__int64 *)PsGetCurrentThreadWin32Thread(v33, v32);
            if ( v34 )
            {
              v35 = *v34;
            }
            else
            {
              v35 = 0LL;
            }
            BytesInMultiByteString[1] = *(_BYTE *)(v35 + 1764) != 1;
            UserSessionSwitchLeaveCrit();
          }
          EtwTraceBeginCallback(35LL);
          *((_QWORD *)v11 + 2) = 0LL;
          v36 = KeUserModeCallback(35LL, (__int64)v11, (unsigned int)*v11, (__int64)&Source, (__int64)&v54);
          EtwTraceEndCallback(35LL);
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)BytesInMultiByteString);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v37);
          v16 = *(struct _LARGE_STRING **)(v17 + 512);
          *((_OWORD *)v16 + 4) = *(_OWORD *)Length;
          *((_QWORD *)v16 + 10) = RegionSize;
          if ( v36 < 0 || v54 != 24 )
          {
            goto LABEL_63;
          }
          *(_QWORD *)BytesInMultiByteString = 0LL;
          RtlCopyFromUser(BytesInMultiByteString, Source, 8uLL);
          v38 = *(_QWORD *)BytesInMultiByteString;
          RegionSize = *(_QWORD *)BytesInMultiByteString;
          if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
          {
            goto LABEL_64;
          }
          if ( !*(_QWORD *)BytesInMultiByteString )
          {
            if ( *(_QWORD *)v56 )
            {
              v16 = v53;
              v47 = (_BYTE *)*((_QWORD *)v53 + 1);
              if ( *((int *)v53 + 1) < 0 )
              {
                *v47 = 0;
              }
              else
              {
                *(_WORD *)v47 = 0;
              }
            }
            goto LABEL_64;
          }
          *(_OWORD *)Length = 0LL;
          Address = 0LL;
          RtlCopyFromUser(Length, Source, 0x18uLL);
          *(_OWORD *)BugCheckParameter3 = *(_OWORD *)Length;
          v65 = Address;
          v16 = (struct _LARGE_STRING *)*((_QWORD *)PtiCurrent() + 68);
          if ( v16 )
          {
            if ( (*((_DWORD *)v16 + 21) & 1) != 0 && *((struct _LARGE_STRING **)v16 + 12) == v53 )
            {
              goto LABEL_63;
            }
          }
          v39 = *((_DWORD *)v53 + 1);
          BytesInMultiByteString[0] = 0;
          v40 = LODWORD(Length[1]);
          v41 = v51;
          if ( LODWORD(Length[1]) )
          {
            v42 = (const WCHAR *)Address;
            ProbeForRead(Address, LODWORD(Length[1]), (v51 ^ 1) + 1);
          }
          else
          {
            *(_BYTE *)MmUserProbeAddress = 0;
            v42 = (const WCHAR *)Address;
          }
          if ( v39 < 0 )
          {
            if ( !v41 )
            {
              v44 = 2LL * (unsigned int)v38;
              if ( v44 >= v40 )
              {
                LODWORD(v44) = v40;
              }
              RtlUnicodeToMultiByteSize(BytesInMultiByteString, v42, v44);
              LODWORD(v43) = BytesInMultiByteString[0];
              goto LABEL_62;
            }
            if ( (unsigned int)v38 < (unsigned int)v40 )
            {
              LODWORD(v40) = v38;
            }
            LODWORD(v43) = v40;
          }
          else if ( v41 )
          {
            if ( (unsigned int)v38 < (unsigned int)v40 )
            {
              LODWORD(v40) = v38;
            }
            RtlMultiByteToUnicodeSize(BytesInMultiByteString, (const CHAR *)v42, v40);
            LODWORD(v43) = BytesInMultiByteString[0] >> 1;
          }
          else if ( (unsigned int)v38 >= (unsigned int)v40 >> 1 )
          {
            v43 = v40 >> 1;
          }
          else
          {
            LODWORD(v43) = v38;
          }
          BytesInMultiByteString[0] = v43;
LABEL_62:
          v38 = (unsigned int)v43;
          RegionSize = (unsigned int)v43;
          CopyOutputString((volatile void **)BugCheckParameter3, v53, v56[0], v41);
          goto LABEL_64;
        }
      }
      *((_QWORD *)v11 + 7) = *(_QWORD *)v56;
      goto LABEL_22;
    }
  }
LABEL_63:
  v38 = 0LL;
LABEL_64:
  if ( v11 != (_DWORD *)v66 && v11 != (_DWORD *)v67 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v62;
    ((void (__fastcall *)(_QWORD))v63)(*((_QWORD *)&v62 + 1));
  }
  if ( v55 )
  {
    v45 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
    if ( v45 )
    {
      v10 = *v45;
    }
    _InterlockedAnd((volatile signed __int32 *)(v10 + 520), 0xF7FFFFFF);
  }
  return v38;
}
