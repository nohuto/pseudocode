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
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  __int64 v8; // rbx
  int v9; // ebx
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v11; // rax
  PVOID *v12; // rdx
  int v13; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-2A0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-298h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-290h] BYREF
  __int128 v17; // [rsp+50h] [rbp-288h] BYREF
  void (*v18)(void *); // [rsp+60h] [rbp-278h]
  __int64 v19; // [rsp+68h] [rbp-270h]
  _DWORD v20[16]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int8 v21[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v20, 0, sizeof(v20));
  Source = 0LL;
  v13 = 0;
  v4 = *((unsigned __int16 *)a2 + 1);
  if ( (_WORD)v4 )
  {
    result = AllocCallbackMessage(64, (_WORD)v4 != 0, v4 & -(__int64)((_WORD)v4 != 0), v21, 1, 0x200uLL);
    v5 = result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v5 = (unsigned __int8 *)v20;
    RegionSize = (ULONG_PTR)v20;
    v20[0] = 64;
  }
  PtiCurrent();
  v17 = 0LL;
  v18 = 0LL;
  if ( v5 != (unsigned __int8 *)v20 && v5 != v21 )
  {
    v11 = PtiCurrent();
    *(_QWORD *)&v17 = *((_QWORD *)v11 + 47);
    *((_QWORD *)v11 + 47) = &v17;
    *((_QWORD *)&v17 + 1) = v5;
    v18 = Win32FreePool;
  }
  *((_QWORD *)v5 + 5) = a1;
  *((_WORD *)v5 + 24) = *(_WORD *)a2;
  v7 = *((_WORD *)a2 + 1);
  *((_WORD *)v5 + 25) = v7;
  if ( v7 )
  {
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v5,
                a2[1],
                (unsigned int)*(unsigned __int16 *)a2 + 2,
                (void **)v5 + 7) < 0 )
    {
LABEL_6:
      v8 = 0LL;
      goto LABEL_11;
    }
  }
  else
  {
    *((_QWORD *)v5 + 7) = a2[1];
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v6);
  EtwTraceBeginCallback(76LL);
  *((_QWORD *)v5 + 2) = 0LL;
  v9 = KeUserModeCallback(76LL, (__int64)v5, *(unsigned int *)v5, (__int64)&Source, (__int64)&v13);
  EtwTraceEndCallback(76LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v9 < 0 || v13 != 24 )
  {
    goto LABEL_6;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v19 = Destination;
  v8 = HMValidateHandleNoRip(Destination, 2);
LABEL_11:
  if ( v5 != (unsigned __int8 *)v20 && v5 != v21 )
  {
    v12 = (PVOID *)(v5 + 32);
    if ( *((_QWORD *)v5 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v12, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v17, (__int64)v12);
  }
  return (unsigned __int8 *)v8;
}
