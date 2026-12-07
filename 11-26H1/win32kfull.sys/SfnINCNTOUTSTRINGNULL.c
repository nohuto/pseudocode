/*
 * XREFs of SfnINCNTOUTSTRINGNULL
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
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINCNTOUTSTRINGNULL(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned __int64 v16; // rdi
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __m128i *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rdx
  __m128i *v26; // rcx
  ULONG_PTR v27; // rdi
  __int64 v28; // rcx
  PVOID *v29; // rdx
  int v30; // [rsp+30h] [rbp-358h] BYREF
  int v31; // [rsp+34h] [rbp-354h]
  ULONG_PTR RegionSize[2]; // [rsp+38h] [rbp-350h] BYREF
  unsigned int Destination[2]; // [rsp+48h] [rbp-340h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-318h] BYREF
  unsigned int v35[2]; // [rsp+78h] [rbp-310h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-308h] BYREF
  __int64 v37; // [rsp+90h] [rbp-2F8h]
  __m128i v38; // [rsp+98h] [rbp-2F0h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-2E0h]
  __int128 v40; // [rsp+B0h] [rbp-2D8h] BYREF
  void (*v41)(void *); // [rsp+C0h] [rbp-2C8h]
  unsigned __int8 v42[96]; // [rsp+E0h] [rbp-2A8h] BYREF
  unsigned __int8 v43[512]; // [rsp+140h] [rbp-248h] BYREF

  *(_QWORD *)v35 = a3;
  v31 = a7 & 1;
  memset_0(v42, 0, sizeof(v42));
  v11 = v42;
  Source = 0LL;
  v30 = 0;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 63);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v16 = v15 + 2;
  if ( (unsigned int)v16 < v15 )
  {
    goto LABEL_31;
  }
  if ( *(int *)(a4 + 4) < 0 && !v31 )
  {
    v16 *= 2LL;
    if ( v16 > 0xFFFFFFFF )
    {
      goto LABEL_31;
    }
  }
  result = AllocCallbackMessage(96, 1u, (unsigned int)v16, v43, 0, 0x200uLL);
  v11 = result;
  RegionSize[1] = (ULONG_PTR)result;
  if ( !result )
  {
    return result;
  }
  PtiCurrent();
  v40 = 0LL;
  v41 = 0LL;
  if ( v11 != v42 && v11 != v43 )
  {
    v18 = PtiCurrent();
    *(_QWORD *)&v40 = *((_QWORD *)v18 + 47);
    *((_QWORD *)v18 + 47) = &v40;
    *((_QWORD *)&v40 + 1) = v11;
    v41 = Win32FreePool;
  }
  v19 = *(_QWORD *)v35;
  if ( *(_QWORD *)v35 < 2uLL )
  {
    goto LABEL_31;
  }
  *((_QWORD *)v11 + 5) = v14;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = v19;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v16, (void **)v11 + 10) < 0 )
  {
    goto LABEL_31;
  }
  *((_DWORD *)v11 + 22) = v16;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v21 = (__m128i *)*((_QWORD *)v13 + 64);
  v38 = v21[4];
  RegionSize[0] = v21[5].m128i_u64[0];
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 72LL) = v14;
  v22 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v22;
  v23 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v23;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v20);
  EtwTraceBeginCallback(8LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v24 = KeUserModeCallback(8LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v30);
  EtwTraceEndCallback(8LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = (__m128i *)*((_QWORD *)v13 + 64);
  v26[4] = v38;
  v26[5].m128i_i64[0] = RegionSize[0];
  if ( v24 < 0 || v30 != 24 )
  {
    goto LABEL_31;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v27 = *(_QWORD *)Destination;
  RegionSize[0] = *(_QWORD *)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 )
  {
    goto LABEL_32;
  }
  if ( (a7 & 2) != 0 )
  {
    goto LABEL_32;
  }
  v38 = 0LL;
  v39 = 0LL;
  RtlCopyFromUser(&v38, Source, 0x18uLL);
  *(__m128i *)BugCheckParameter3 = v38;
  v37 = v39;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v38, 8)) )
  {
    goto LABEL_32;
  }
  v28 = *((_QWORD *)PtiCurrent() + 68);
  if ( v28 && (*(_DWORD *)(v28 + 84) & 1) != 0 && *(_QWORD *)(v28 + 96) == a4 )
  {
LABEL_31:
    v27 = 0LL;
  }
  else
  {
    v27 = (unsigned int)CalcOutputStringSize(
                          (struct _CALLBACKSTATUS *)BugCheckParameter3,
                          v27,
                          *(_DWORD *)(a4 + 4) >> 31,
                          v31);
    RegionSize[0] = v27;
    CopyOutputString((volatile void **)BugCheckParameter3, (struct _LARGE_STRING *)a4, v35[0], v31);
  }
LABEL_32:
  if ( v11 != v42 && v11 != v43 )
  {
    v29 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v29, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v40, (__int64)v29);
  }
  return (unsigned __int8 *)v27;
}
