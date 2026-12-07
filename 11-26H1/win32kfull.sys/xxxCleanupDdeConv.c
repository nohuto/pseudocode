/*
 * XREFs of ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAAXPEAUtagDDECONV@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     _GetProp
 *     Feature_232514872__private_IsEnabledDeviceUsageNoInline
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxFreeDdeConv
 */

void __fastcall xxxCleanupDdeConv(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r9
  __int64 i; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v9; // edx
  int v10; // edi
  struct tagFREELIST *v11; // rcx
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  ULONG_PTR *v19; // rcx
  int v20; // edi
  struct tagFREELIST *v21; // rcx
  bool v22; // zf
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v30[3]; // [rsp+30h] [rbp-18h] BYREF

LABEL_1:
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  for ( i = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42520), 1LL, v6); i; i = *(_QWORD *)(i + 24) )
  {
    IsEnabledDeviceUsageNoInline = Feature_232514872__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_DWORD *)(i + 80);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (v9 & 5) == 5 && (v9 & 0xA) != 0 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 0xA) != 0 )
      {
        v12 = *(_QWORD *)(i + 72) == 0LL;
        BugCheckParameter3[1] = 0LL;
        BugCheckParameter3[0] = -1LL;
        if ( v12 )
        {
          v10 = 0;
        }
        else
        {
          v10 = 1;
          Win32HMThreadLockBase<tagDDECONV,0,1>::ManualLock<void>(BugCheckParameter3, i);
          v11 = *(struct tagFREELIST **)(i + 72);
          *(_QWORD *)(i + 72) = 0LL;
          xxxFreeListFree(v11);
        }
        if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
        {
          v12 = HMValidateHandleNoSecure(*(_QWORD *)i, 10) == i;
        }
        else
        {
          v12 = (*(_BYTE *)(_HMPheFromObject(i) + 25) & 1) == 0;
        }
        if ( v12 )
        {
          *(_QWORD *)(i + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(i + 32), v13, v14, v15);
          xxxFreeDdeConv((struct tagDDECONV *)i, v16, v17, v18);
        }
        if ( v10 )
        {
          Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v13);
        }
        v19 = BugCheckParameter3;
LABEL_20:
        Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(v19);
        goto LABEL_1;
      }
    }
    else if ( (v9 & 7) == 7 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 2) != 0 )
    {
      v12 = *(_QWORD *)(i + 72) == 0LL;
      v30[1] = 0LL;
      v30[0] = -1LL;
      if ( v12 )
      {
        v20 = 0;
      }
      else
      {
        v20 = 1;
        Win32HMThreadLockBase<tagDDECONV,0,1>::ManualLock<void>(v30, i);
        v21 = *(struct tagFREELIST **)(i + 72);
        *(_QWORD *)(i + 72) = 0LL;
        xxxFreeListFree(v21);
      }
      if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
      {
        v22 = HMValidateHandleNoSecure(*(_QWORD *)i, 10) == i;
      }
      else
      {
        v22 = (*(_BYTE *)(_HMPheFromObject(i) + 25) & 1) == 0;
      }
      if ( v22 )
      {
        *(_QWORD *)(i + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(i + 32), v23, v24, v25);
        xxxFreeDdeConv((struct tagDDECONV *)i, v26, v27, v28);
      }
      if ( v20 )
      {
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v30, v23);
      }
      v19 = v30;
      goto LABEL_20;
    }
  }
}
