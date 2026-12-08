/*
 * XREFs of xxxClientGetTextExtentPointW
 * Callers:
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     xxxDrawCaptionTemp
 *     xxxPSMGetTextExtent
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

__int64 __fastcall xxxClientGetTextExtentPointW(Gre::Base *a1, PCWSTR SourceString, int a3, _QWORD *a4)
{
  __int64 v5; // r12
  Gre::Base *v8; // r14
  __int64 MaximumLength; // r8
  unsigned __int8 *v10; // rsi
  unsigned int v11; // ebx
  int v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  volatile void *v17; // rdx
  PVOID *v19; // rdx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  __int64 Destination; // [rsp+60h] [rbp-318h] BYREF
  int v26; // [rsp+68h] [rbp-310h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp-308h] BYREF
  volatile void *Source; // [rsp+78h] [rbp-300h] BYREF
  __int64 v29; // [rsp+80h] [rbp-2F8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-2F0h] BYREF
  Gre::Base *v31; // [rsp+98h] [rbp-2E0h]
  unsigned __int8 *v32; // [rsp+A0h] [rbp-2D8h]
  __int128 v33; // [rsp+A8h] [rbp-2D0h] BYREF
  void (*v34)(void *); // [rsp+B8h] [rbp-2C0h]
  __int64 v35; // [rsp+C0h] [rbp-2B8h]
  unsigned __int8 v36[80]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v37[512]; // [rsp+130h] [rbp-248h] BYREF

  v5 = a3;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v36, 0, sizeof(v36));
  Source = 0LL;
  v26 = 0;
  v29 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v8 = CreateCompatiblePublicDC(a1, &v29);
  v31 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2 * v5 + 2) )
  {
    MaximumLength = 2 * v5 + 2;
  }
  v10 = AllocCallbackMessage(80, 1u, MaximumLength, v37, 1, 0x200uLL);
  v32 = v10;
  if ( !v10 )
  {
    if ( v8 != a1 )
    {
      GreDeleteDC((__int64)v8);
      GreDeleteObject(v29);
    }
    return 0LL;
  }
  PtiCurrent();
  v33 = 0LL;
  v34 = 0LL;
  if ( v10 != v36 && v10 != v37 )
  {
    v20 = PtiCurrent();
    *(_QWORD *)&v33 = *((_QWORD *)v20 + 47);
    *((_QWORD *)v20 + 47) = &v33;
    *((_QWORD *)&v33 + 1) = v10;
    v34 = Win32FreePool;
  }
  *((_QWORD *)v10 + 7) = v8;
  *((_DWORD *)v10 + 16) = v5;
  *((_WORD *)v10 + 20) = DestinationString.Length;
  *((_WORD *)v10 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v10,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v10 + 6) < 0 )
  {
    goto LABEL_22;
  }
  v11 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(81LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v12 = KeUserModeCallback(81LL, (__int64)v10, *(unsigned int *)v10, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(81LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  GreRestoreDC((__int64)a1, v11);
  if ( v8 != a1 )
  {
    if ( v12 < 0 )
    {
LABEL_22:
      v15 = 0;
      goto LABEL_12;
    }
    v21 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 58104);
    v22 = *(_DWORD *)(v21 + 92);
    UserSessionState = W32GetUserSessionState(v21, v23);
    GreBitBltInternal(
      a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 58104) + 88LL),
      v22,
      (__int64)v8,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v12 < 0 )
  {
    goto LABEL_22;
  }
  if ( v26 != 24 )
  {
    goto LABEL_22;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v15 = Destination;
  v35 = Destination;
  v16 = *((_QWORD *)PtiCurrent() + 68);
  if ( v16 )
  {
    if ( (*(_DWORD *)(v16 + 84) & 1) != 0 && *(_QWORD **)(v16 + 96) == a4 )
    {
      goto LABEL_22;
    }
  }
  v17 = (volatile void *)*((_QWORD *)Source + 2);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, v17, 8uLL);
  *a4 = Destination;
LABEL_12:
  if ( v8 != a1 )
  {
    GreDeleteDC((__int64)v8);
    GreDeleteObject(v29);
  }
  if ( v10 != v36 && v10 != v37 )
  {
    v19 = (PVOID *)(v10 + 32);
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v19, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v33, (__int64)v19);
  }
  return v15;
}
