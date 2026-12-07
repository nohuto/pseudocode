/*
 * XREFs of xxxClientPSMTextOut
 * Callers:
 *     xxxPSMTextOut
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CreateCompatiblePublicDC
 *     GreBitBltInternal
 *     GreSaveDC
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

HDC __fastcall xxxClientPSMTextOut(Gre::Base *a1, unsigned int a2, unsigned int a3, char **a4, int a5, int a6)
{
  HDC result; // rax
  HDC v11; // r14
  unsigned __int8 *v12; // rdi
  struct tagTHREADINFO *v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 UserSessionState; // rax
  PVOID *v27; // rdx
  int v28; // [rsp+60h] [rbp-2E8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-2E0h] BYREF
  __int64 Destination; // [rsp+70h] [rbp-2D8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2D0h] BYREF
  volatile void *Source; // [rsp+80h] [rbp-2C8h] BYREF
  __int128 v33; // [rsp+88h] [rbp-2C0h] BYREF
  void (*v34)(void *); // [rsp+98h] [rbp-2B0h]
  HDC v35; // [rsp+A0h] [rbp-2A8h]
  HDC v36; // [rsp+A8h] [rbp-2A0h]
  unsigned __int8 v37[80]; // [rsp+C0h] [rbp-288h] BYREF
  unsigned __int8 v38[512]; // [rsp+110h] [rbp-238h] BYREF

  RegionSize = (ULONG_PTR)a1;
  memset_0(v37, 0, sizeof(v37));
  Source = 0LL;
  v28 = 0;
  v29 = 0LL;
  result = (HDC)CreateCompatiblePublicDC(a1, &v29);
  v11 = result;
  v35 = result;
  if ( !result )
  {
    return result;
  }
  result = (HDC)AllocCallbackMessage(80, 1u, *((unsigned __int16 *)a4 + 1), v38, 1, 0x200uLL);
  v12 = (unsigned __int8 *)result;
  v36 = result;
  if ( !result )
  {
    if ( v11 != (HDC)a1 )
    {
      GreDeleteDC((__int64)v11);
      return (HDC)GreDeleteObject(v29);
    }
    return result;
  }
  PtiCurrent();
  v33 = 0LL;
  v34 = 0LL;
  if ( v12 != v37 && v12 != v38 )
  {
    v13 = PtiCurrent();
    *(_QWORD *)&v33 = *((_QWORD *)v13 + 47);
    *((_QWORD *)v13 + 47) = &v33;
    *((_QWORD *)&v33 + 1) = v12;
    v34 = Win32FreePool;
  }
  *((_QWORD *)v12 + 7) = v11;
  *((_DWORD *)v12 + 16) = a2;
  *((_DWORD *)v12 + 17) = a3;
  *((_DWORD *)v12 + 18) = a5;
  *((_DWORD *)v12 + 19) = a6;
  *((_WORD *)v12 + 20) = *(_WORD *)a4;
  *((_WORD *)v12 + 21) = *((_WORD *)a4 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v12,
              a4[1],
              (unsigned int)*(unsigned __int16 *)a4 + 2,
              (void **)v12 + 6) >= 0 )
  {
    v14 = GreSaveDC((__int64)a1);
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v15);
    EtwTraceBeginCallback(78LL);
    *((_QWORD *)v12 + 2) = 0LL;
    v16 = KeUserModeCallback(78LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v28);
    EtwTraceEndCallback(78LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    GreRestoreDC((__int64)a1, v14);
    if ( v11 == (HDC)a1 )
    {
LABEL_12:
      if ( v16 >= 0 && v28 == 24 )
      {
        Destination = 0LL;
        RtlCopyFromUser(&Destination, Source, 8uLL);
      }
      goto LABEL_15;
    }
    if ( v16 >= 0 )
    {
      v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 58104);
      v22 = *(_DWORD *)(v21 + 92);
      UserSessionState = W32GetUserSessionState(v21, v23, v24, v25);
      GreBitBltInternal(
        a1,
        0,
        0,
        *(_DWORD *)(*(_QWORD *)(UserSessionState + 58104) + 88LL),
        v22,
        (__int64)v11,
        0,
        0,
        0xCC0020u,
        0,
        0);
      goto LABEL_12;
    }
  }
LABEL_15:
  if ( v11 != (HDC)a1 )
  {
    GreDeleteDC((__int64)v11);
    GreDeleteObject(v29);
  }
  result = (HDC)v37;
  if ( v12 != v37 )
  {
    result = (HDC)v38;
    if ( v12 != v38 )
    {
      v27 = (PVOID *)(v12 + 32);
      if ( *((_QWORD *)v12 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v27, &RegionSize, 0x8000u);
      }
      return (HDC)PopAndFreeAlwaysW32ThreadLock((__int64)&v33, (__int64)v27);
    }
  }
  return result;
}
