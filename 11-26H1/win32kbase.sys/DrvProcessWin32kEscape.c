/*
 * XREFs of ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callers:
 *     ?DxgkEngProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callees:
 *     ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvSetMonitorsDimState
 *     DxgkEngIsDwmProcess
 *     GreDeleteFastMutex
 *     GreIsInLowBox
 *     PALLOCMEM
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserGetSystemDpi
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxDisplayDiagBlackScreenDetected
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall DrvProcessWin32kEscape(struct _D3DKMT_ESCAPE *a1)
{
  int v2; // ebx
  char *v3; // rsi
  int *p_PrivateDriverDataSize; // r15
  SIZE_T PrivateDriverDataSize; // rcx
  char *v6; // rax
  __int64 Type; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v12; // rcx
  NTSTATUS CurrentDpiInfoFromHDC; // eax
  __int64 v14; // rcx
  __int64 (*v15)(void); // rax
  __int64 (__fastcall *v16)(char *); // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING v27; // [rsp+40h] [rbp-38h] BYREF
  struct _D3DKMT_ESCAPE *v28; // [rsp+80h] [rbp+8h] BYREF
  char *v29; // [rsp+88h] [rbp+10h]
  UINT *v30; // [rsp+90h] [rbp+18h]

  v28 = a1;
  v2 = 0;
  v3 = 0LL;
  v29 = 0LL;
  p_PrivateDriverDataSize = (int *)&a1->PrivateDriverDataSize;
  v30 = &a1->PrivateDriverDataSize;
  PrivateDriverDataSize = a1->PrivateDriverDataSize;
  if ( (_DWORD)PrivateDriverDataSize )
  {
    v6 = (char *)PALLOCMEM(PrivateDriverDataSize, 0x706D7447u);
    v3 = v6;
    v29 = v6;
    if ( !v6 )
    {
      WdLogSingleEntry1(6LL, (unsigned int)*p_PrivateDriverDataSize);
      WdLogGlobalForLineNumber = 27781;
      return 3221225495LL;
    }
    RtlCopyFromUser(v6, a1->pPrivateDriverData, (unsigned int)*p_PrivateDriverDataSize);
  }
  Type = a1->Type;
  if ( (int)Type > 1030 )
  {
    v17 = (unsigned int)(Type - 1031);
    switch ( (_DWORD)Type )
    {
      case 0x407:
        if ( gbOSTestSigningEnabled
          || (unsigned int)DxgkEngIsDwmProcess(v17)
          || !(unsigned int)GreIsInLowBox()
          || (LOBYTE(v28) = 0,
              DestinationString = 0LL,
              v27 = 0LL,
              RtlInitUnicodeString(&DestinationString, L"shellExperienceComposer"),
              RtlInitUnicodeString(&v27, L"shellDisplayManagement"),
              (int)RtlCapabilityCheckForSingleSessionSku(0LL, (__int64)&DestinationString, (__int64)&v28) >= 0)
          && (_BYTE)v28
          || (int)RtlCapabilityCheckForSingleSessionSku(0LL, (__int64)&v27, (__int64)&v28) >= 0 && (_BYTE)v28 )
        {
          if ( *p_PrivateDriverDataSize == 24 )
          {
            if ( *((_DWORD *)v3 + 5) < 4u )
            {
              UserSessionState = (_QWORD *)W32GetUserSessionState(v17, Type);
              v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                      UserSessionState,
                      1,
                      0,
                      (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
              UserSessionState[2] = v20;
              if ( v20 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v20) )
              {
                DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v21, v22);
                DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
                DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
              }
              xxxDisplayDiagBlackScreenDetected(
                4u,
                *((_DWORD *)v3 + 5) & 1,
                (*((_DWORD *)v3 + 5) & 2) != 0,
                (UUID *)(v3 + 4),
                (int *)v3);
              v2 = 0;
              UserSessionSwitchLeaveCritWithNonPaged(v24, v23, v25);
            }
            else
            {
              v2 = -1073741811;
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 27971;
            }
          }
          else
          {
            v2 = -1073741811;
            WdLogSingleEntry2(2LL, (unsigned int)*p_PrivateDriverDataSize, -1073741811LL);
            WdLogGlobalForLineNumber = 27962;
          }
        }
        else
        {
          v2 = -1073741790;
          WdLogSingleEntry1(2LL, -1073741790LL);
          WdLogGlobalForLineNumber = 27953;
        }
        goto LABEL_75;
      case 0x40B:
        v2 = -1073741811;
        if ( *p_PrivateDriverDataSize == 8 )
        {
          v2 = -1073741637;
        }
        goto LABEL_75;
      case 0x40C:
        if ( (unsigned int)*p_PrivateDriverDataSize < 0x64 )
        {
          goto LABEL_13;
        }
        CurrentDpiInfoFromHDC = DrvCollectColorProfileForUser(v3, *p_PrivateDriverDataSize);
        goto LABEL_25;
    }
    v18 = (unsigned int)(Type - 1037);
    if ( (_DWORD)Type == 1037 )
    {
      if ( gbOSTestSigningEnabled )
      {
        if ( !*p_PrivateDriverDataSize )
        {
          goto LABEL_13;
        }
        *(_QWORD *)&DestinationString.Length = 0LL;
        DestinationString.Buffer = 0LL;
        LOBYTE(v18) = *v3;
        DrvSetMonitorsDimState(v18, (__int128 *)&DestinationString);
        v2 = 0;
        goto LABEL_75;
      }
    }
    else
    {
      if ( (_DWORD)Type != 1038 )
      {
        goto LABEL_47;
      }
      if ( gbOSTestSigningEnabled )
      {
LABEL_50:
        v2 = -1073741637;
        goto LABEL_75;
      }
    }
LABEL_38:
    v2 = -1073741790;
    goto LABEL_78;
  }
  switch ( (_DWORD)Type )
  {
    case 0x406:
      if ( *p_PrivateDriverDataSize != 4 )
      {
        goto LABEL_13;
      }
      if ( gbOSTestSigningEnabled )
      {
        if ( (*(_DWORD *)v3 & 3) == 2 )
        {
          WdLogSingleEntry1(2LL, 1030LL);
          WdLogGlobalForLineNumber = 27917;
          goto LABEL_13;
        }
        g_OutputDuplicationTestControl = *(_DWORD *)v3;
        goto LABEL_75;
      }
      goto LABEL_38;
    case 0x400:
      if ( (unsigned int)*p_PrivateDriverDataSize < 4 || *p_PrivateDriverDataSize != *(_DWORD *)v3 )
      {
        goto LABEL_13;
      }
      v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable((unsigned int)(Type - 1024)) + 24);
      v15 = *(__int64 (**)(void))(v14 + 1056);
      if ( v15 )
      {
        v2 = v15();
      }
      else
      {
        v2 = -1073741637;
      }
      if ( v2 < 0 )
      {
        goto LABEL_78;
      }
      v16 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 24) + 1064LL);
      if ( !v16 )
      {
        v2 = -1073741637;
        goto LABEL_75;
      }
      CurrentDpiInfoFromHDC = v16(v3);
      goto LABEL_25;
    case 0x401:
      v2 = -1073741637;
      goto LABEL_78;
  }
  v9 = (unsigned int)(Type - 1026);
  if ( (_DWORD)Type == 1026 )
  {
    if ( *p_PrivateDriverDataSize != 104 )
    {
      v2 = -1073741811;
      goto LABEL_17;
    }
    CurrentDpiInfoFromHDC = DrvGetCurrentDpiInfoFromHDC(*(HDC *)v3, (struct _DPI_INFORMATION *const)(v3 + 8));
LABEL_25:
    v2 = CurrentDpiInfoFromHDC;
    goto LABEL_75;
  }
  v9 = (unsigned int)(Type - 1027);
  if ( (_DWORD)Type == 1027 )
  {
LABEL_17:
    if ( (unsigned int)*p_PrivateDriverDataSize < 8 )
    {
      goto LABEL_13;
    }
    if ( *(_DWORD *)v3 != 1 )
    {
      if ( *(_DWORD *)v3 == 2 )
      {
        v12 = *(_QWORD *)(W32GetSessionState(v9) + 88);
        if ( gbOSTestSigningEnabled )
        {
          *(_DWORD *)(v12 + 1348) = *((_DWORD *)v3 + 1);
          goto LABEL_75;
        }
      }
      goto LABEL_48;
    }
    if ( *(_QWORD *)(DxDdGetDxgkWin32kInterface(v9) + 536) )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v10);
      *((_DWORD *)v3 + 1) = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
      goto LABEL_75;
    }
    goto LABEL_50;
  }
  if ( (_DWORD)Type != 1028 )
  {
LABEL_47:
    WdLogSingleEntry1(2LL, Type);
    WdLogGlobalForLineNumber = 28040;
LABEL_48:
    v2 = -1073741811;
    goto LABEL_75;
  }
  if ( *p_PrivateDriverDataSize != 6 )
  {
LABEL_13:
    v2 = -1073741811;
    goto LABEL_78;
  }
  *(_WORD *)v3 = *(_WORD *)(*(_QWORD *)(W32GetSessionState(v9) + 88) + 1168LL);
  UserGetSystemDpi((_WORD *)v3 + 1, (_WORD *)v3 + 2);
LABEL_75:
  if ( v2 < 0 )
  {
    goto LABEL_78;
  }
  if ( v3 )
  {
    RtlCopyToUser(a1->pPrivateDriverData, v3, (unsigned int)*p_PrivateDriverDataSize);
LABEL_78:
    if ( v3 )
    {
      GreDeleteFastMutex(v3);
    }
  }
  return (unsigned int)v2;
}
