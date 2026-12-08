/*
 * XREFs of xxxClientExtTextOutW
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawCaptionTemp
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CreateCompatiblePublicDC
 *     GreBitBltInternal
 *     GreSaveDC
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientExtTextOutW(Gre::Base *a1, int a2, int a3, int a4, _OWORD *a5, PCWSTR SourceString, int a7)
{
  Gre::Base *v10; // r14
  __int64 MaximumLength; // r8
  int v12; // ebx
  unsigned __int8 *v13; // rdi
  unsigned int v14; // ebx
  unsigned int v16; // ebx
  int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  __int64 Destination; // [rsp+60h] [rbp-308h] BYREF
  int v26; // [rsp+68h] [rbp-300h] BYREF
  __int64 v27; // [rsp+70h] [rbp-2F8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2F0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-2E8h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v31; // [rsp+98h] [rbp-2D0h] BYREF
  void (*v32)(void *); // [rsp+A8h] [rbp-2C0h]
  Gre::Base *v33; // [rsp+B0h] [rbp-2B8h]
  unsigned __int8 *v34; // [rsp+B8h] [rbp-2B0h]
  __int64 v35; // [rsp+C0h] [rbp-2A8h]
  unsigned __int8 v36[112]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v37[512]; // [rsp+140h] [rbp-228h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v36, 0, 0x68uLL);
  Source = 0LL;
  v26 = 0;
  v27 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v10 = CreateCompatiblePublicDC(a1, &v27);
  v33 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= 2 * (unsigned __int64)(unsigned int)(a7 + 1) )
  {
    MaximumLength = 2LL * (unsigned int)(a7 + 1);
  }
  v12 = 1;
  v13 = AllocCallbackMessage(104, 1u, MaximumLength, v37, 1, 0x200uLL);
  v34 = v13;
  if ( !v13 )
  {
    if ( v10 != a1 )
    {
      GreDeleteDC((__int64)v10);
      GreDeleteObject(v27);
    }
    return 0LL;
  }
  PtiCurrent();
  v31 = 0LL;
  v32 = 0LL;
  if ( v13 != v36 && v13 != v37 )
  {
    v20 = PtiCurrent();
    *(_QWORD *)&v31 = *((_QWORD *)v20 + 47);
    *((_QWORD *)v20 + 47) = &v31;
    *((_QWORD *)&v31 + 1) = v13;
    v32 = Win32FreePool;
  }
  *((_QWORD *)v13 + 7) = v10;
  *((_DWORD *)v13 + 16) = Destination;
  *((_DWORD *)v13 + 17) = a3;
  *((_DWORD *)v13 + 18) = a4;
  if ( a5 )
  {
    *(_OWORD *)(v13 + 76) = *a5;
  }
  else
  {
    v12 = 0;
  }
  *((_DWORD *)v13 + 24) = v12;
  *((_DWORD *)v13 + 23) = a7;
  *((_WORD *)v13 + 20) = DestinationString.Length;
  *((_WORD *)v13 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v13,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v13 + 6) < 0 )
  {
    goto LABEL_9;
  }
  v16 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(80LL);
  *((_QWORD *)v13 + 2) = 0LL;
  v17 = KeUserModeCallback(80LL, (__int64)v13, *(unsigned int *)v13, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(80LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  GreRestoreDC((__int64)a1, v16);
  if ( v10 != a1 )
  {
    if ( v17 < 0 )
    {
      goto LABEL_9;
    }
    v21 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 58104);
    v22 = *(_DWORD *)(v21 + 92);
    UserSessionState = W32GetUserSessionState(v21, v23);
    GreBitBltInternal(
      a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 58104) + 88LL),
      v22,
      (__int64)v10,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v17 >= 0 && v26 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v14 = Destination;
    v35 = Destination;
    goto LABEL_10;
  }
LABEL_9:
  v14 = 0;
LABEL_10:
  if ( v10 != a1 )
  {
    GreDeleteDC((__int64)v10);
    GreDeleteObject(v27);
  }
  if ( v13 != v36 && v13 != v37 )
  {
    if ( *((_QWORD *)v13 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v13 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v31;
    ((void (__fastcall *)(_QWORD))v32)(*((_QWORD *)&v31 + 1));
  }
  return v14;
}
