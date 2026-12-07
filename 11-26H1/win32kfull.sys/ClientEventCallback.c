/*
 * XREFs of ClientEventCallback
 * Callers:
 *     xxxEventWndProc
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned __int8 *__fastcall ClientEventCallback(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  unsigned __int8 *result; // rax
  unsigned __int8 *v6; // rdi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  int v9; // ebx
  unsigned int v10; // ebx
  PVOID *v11; // rdx
  int v12; // [rsp+30h] [rbp-298h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-290h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-288h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-280h] BYREF
  __int128 v16; // [rsp+50h] [rbp-278h] BYREF
  void (*v17)(void *); // [rsp+60h] [rbp-268h]
  __int64 v18; // [rsp+68h] [rbp-260h]
  _OWORD v19[3]; // [rsp+78h] [rbp-250h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-220h]
  unsigned __int8 v21[512]; // [rsp+B0h] [rbp-218h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 6) + 8;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  Source = 0LL;
  v12 = 0;
  result = AllocCallbackMessage(56, 1u, v4, v21, 1, 0x200uLL);
  v6 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v16 = 0LL;
    v17 = 0LL;
    if ( v6 != (unsigned __int8 *)v19 && v6 != v21 )
    {
      v7 = PtiCurrent();
      *(_QWORD *)&v16 = *((_QWORD *)v7 + 47);
      *((_QWORD *)v7 + 47) = &v16;
      *((_QWORD *)&v16 + 1) = v6;
      v17 = Win32FreePool;
    }
    *((_QWORD *)v6 + 5) = a1;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v6, (char *)a2, v4, (void **)v6 + 6) >= 0
      && (LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v8),
          EtwTraceBeginCallback(65LL),
          *((_QWORD *)v6 + 2) = 0LL,
          v9 = KeUserModeCallback(65LL, (__int64)v6, *(unsigned int *)v6, (__int64)&Source, (__int64)&v12),
          EtwTraceEndCallback(65LL),
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination),
          v9 >= 0)
      && v12 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v10 = Destination;
      v18 = Destination;
    }
    else
    {
      v10 = 0;
    }
    if ( v6 != (unsigned __int8 *)v19 && v6 != v21 )
    {
      v11 = (PVOID *)(v6 + 32);
      if ( *((_QWORD *)v6 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v11, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v16, (__int64)v11);
    }
    return (unsigned __int8 *)v10;
  }
  return result;
}
