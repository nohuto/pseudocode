/*
 * XREFs of xxxClientLpkDrawTextEx
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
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

__int64 __fastcall xxxClientLpkDrawTextEx(
        Gre::Base *a1,
        int a2,
        int a3,
        const WCHAR *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10)
{
  Gre::Base *v13; // r14
  __int64 MaximumLength; // r8
  unsigned __int8 *v15; // rsi
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // ebx
  struct tagTHREADINFO *v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 UserSessionState; // rax
  PVOID *v32; // rdx
  __int64 Destination; // [rsp+60h] [rbp-358h] BYREF
  int v34; // [rsp+68h] [rbp-350h] BYREF
  __int64 v35; // [rsp+70h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-340h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-328h] BYREF
  __int128 v39; // [rsp+98h] [rbp-320h] BYREF
  void (*v40)(void *); // [rsp+A8h] [rbp-310h]
  Gre::Base *v41; // [rsp+B0h] [rbp-308h]
  unsigned __int8 *v42; // [rsp+B8h] [rbp-300h]
  __int64 v43; // [rsp+C0h] [rbp-2F8h]
  unsigned __int8 v44[176]; // [rsp+D0h] [rbp-2E8h] BYREF
  unsigned __int8 v45[512]; // [rsp+180h] [rbp-238h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v44, 0, 0xA8uLL);
  Source = 0LL;
  v34 = 0;
  v35 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a4);
  v13 = CreateCompatiblePublicDC(a1, &v35);
  v41 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2LL * a5 + 2) )
  {
    MaximumLength = 2LL * a5 + 2;
  }
  v15 = AllocCallbackMessage(168, 1u, MaximumLength, v45, 1, 0x200uLL);
  v42 = v15;
  if ( !v15 )
  {
    if ( v13 != a1 )
    {
      GreDeleteDC((__int64)v13);
      GreDeleteObject(v35);
    }
    return 0LL;
  }
  PtiCurrent();
  v39 = 0LL;
  v40 = 0LL;
  if ( v15 != v44 && v15 != v45 )
  {
    v25 = PtiCurrent();
    *(_QWORD *)&v39 = *((_QWORD *)v25 + 47);
    *((_QWORD *)v25 + 47) = &v39;
    *((_QWORD *)&v39 + 1) = v15;
    v40 = Win32FreePool;
  }
  *((_QWORD *)v15 + 7) = v13;
  *((_DWORD *)v15 + 16) = Destination;
  *((_DWORD *)v15 + 17) = a3;
  *((_DWORD *)v15 + 18) = a5;
  *((_DWORD *)v15 + 19) = a6;
  *((_DWORD *)v15 + 20) = a7;
  *(_OWORD *)(v15 + 88) = *(_OWORD *)a8;
  *(_OWORD *)(v15 + 104) = *(_OWORD *)(a8 + 16);
  *(_OWORD *)(v15 + 120) = *(_OWORD *)(a8 + 32);
  *(_OWORD *)(v15 + 136) = *(_OWORD *)(a8 + 48);
  *((_QWORD *)v15 + 19) = *(_QWORD *)(a8 + 64);
  *((_DWORD *)v15 + 40) = a9;
  *((_DWORD *)v15 + 41) = a10;
  *((_WORD *)v15 + 20) = DestinationString.Length;
  *((_WORD *)v15 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v15,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v15 + 6) < 0 )
  {
    goto LABEL_18;
  }
  v16 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v17);
  EtwTraceBeginCallback(79LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v18 = KeUserModeCallback(79LL, (__int64)v15, *(unsigned int *)v15, (__int64)&Source, (__int64)&v34);
  EtwTraceEndCallback(79LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  GreRestoreDC((__int64)a1, v16);
  if ( v13 != a1 )
  {
    if ( v18 < 0 )
    {
LABEL_18:
      v23 = 0;
      goto LABEL_11;
    }
    v26 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 58104);
    v27 = *(_DWORD *)(v26 + 92);
    UserSessionState = W32GetUserSessionState(v26, v28, v29, v30);
    GreBitBltInternal(
      a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 58104) + 88LL),
      v27,
      (__int64)v13,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v18 < 0 || v34 != 24 )
  {
    goto LABEL_18;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v23 = Destination;
  v43 = Destination;
LABEL_11:
  if ( v13 != a1 )
  {
    GreDeleteDC((__int64)v13);
    GreDeleteObject(v35);
  }
  if ( v15 != v44 && v15 != v45 )
  {
    v32 = (PVOID *)(v15 + 32);
    if ( *((_QWORD *)v15 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v39, (__int64)v32);
  }
  return v23;
}
