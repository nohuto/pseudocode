/*
 * XREFs of xxxClientLoadMenu
 * Callers:
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     xxxCreateWindowEx
 *     xxxLoadSysMenu
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoRip
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned __int8 *__fastcall xxxClientLoadMenu(__int64 a1, char **a2)
{
  __int64 v4; // r9
  unsigned __int8 *v5; // rdi
  unsigned __int16 v6; // ax
  __int64 v7; // rbx
  int v8; // ebx
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v10; // rax
  PVOID *v11; // rdx
  int v12; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-2A0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-298h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-290h] BYREF
  __int128 v16; // [rsp+50h] [rbp-288h] BYREF
  void (*v17)(void *); // [rsp+60h] [rbp-278h]
  __int64 v18; // [rsp+68h] [rbp-270h]
  _DWORD v19[16]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int8 v20[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v19, 0, sizeof(v19));
  Source = 0LL;
  v12 = 0;
  v4 = *((unsigned __int16 *)a2 + 1);
  if ( (_WORD)v4 )
  {
    result = AllocCallbackMessage(64, (_WORD)v4 != 0, v4 & -(__int64)((_WORD)v4 != 0), v20, 1, 0x200uLL);
    v5 = result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v5 = (unsigned __int8 *)v19;
    RegionSize = (ULONG_PTR)v19;
    v19[0] = 64;
  }
  PtiCurrent();
  v16 = 0LL;
  v17 = 0LL;
  if ( v5 != (unsigned __int8 *)v19 && v5 != v20 )
  {
    v10 = PtiCurrent();
    *(_QWORD *)&v16 = *((_QWORD *)v10 + 47);
    *((_QWORD *)v10 + 47) = &v16;
    *((_QWORD *)&v16 + 1) = v5;
    v17 = Win32FreePool;
  }
  *((_QWORD *)v5 + 5) = a1;
  *((_WORD *)v5 + 24) = *(_WORD *)a2;
  v6 = *((_WORD *)a2 + 1);
  *((_WORD *)v5 + 25) = v6;
  if ( v6 )
  {
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v5,
                a2[1],
                (unsigned int)*(unsigned __int16 *)a2 + 2,
                (void **)v5 + 7) < 0 )
    {
LABEL_6:
      v7 = 0LL;
      goto LABEL_11;
    }
  }
  else
  {
    *((_QWORD *)v5 + 7) = a2[1];
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(76LL);
  *((_QWORD *)v5 + 2) = 0LL;
  v8 = KeUserModeCallback(76LL, (__int64)v5, *(unsigned int *)v5, (__int64)&Source, (__int64)&v12);
  EtwTraceEndCallback(76LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v8 < 0 || v12 != 24 )
  {
    goto LABEL_6;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v18 = Destination;
  v7 = HMValidateHandleNoRip(Destination, 2);
LABEL_11:
  if ( v5 != (unsigned __int8 *)v19 && v5 != v20 )
  {
    v11 = (PVOID *)(v5 + 32);
    if ( *((_QWORD *)v5 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v11, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v16, (__int64)v11);
  }
  return (unsigned __int8 *)v7;
}
