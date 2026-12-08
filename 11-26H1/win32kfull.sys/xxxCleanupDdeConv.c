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

void __fastcall xxxCleanupDdeConv(struct tagWND *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 i; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v6; // edx
  int v7; // edi
  struct tagFREELIST *v8; // rcx
  bool v9; // zf
  __int64 v10; // rdx
  __int64 v11; // rdx
  ULONG_PTR *v12; // rcx
  int v13; // edi
  struct tagFREELIST *v14; // rcx
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v19[3]; // [rsp+30h] [rbp-18h] BYREF

LABEL_1:
  UserSessionState = W32GetUserSessionState(a1, a2);
  for ( i = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42520), 1u); i; i = *(_QWORD *)(i + 24) )
  {
    IsEnabledDeviceUsageNoInline = Feature_232514872__private_IsEnabledDeviceUsageNoInline();
    v6 = *(_DWORD *)(i + 80);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (v6 & 5) == 5 && (v6 & 0xA) != 0 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 0xA) != 0 )
      {
        v9 = *(_QWORD *)(i + 72) == 0LL;
        BugCheckParameter3[1] = 0LL;
        BugCheckParameter3[0] = -1LL;
        if ( v9 )
        {
          v7 = 0;
        }
        else
        {
          v7 = 1;
          Win32HMThreadLockBase<tagDDECONV,0,1>::ManualLock<void>(BugCheckParameter3, i);
          v8 = *(struct tagFREELIST **)(i + 72);
          *(_QWORD *)(i + 72) = 0LL;
          xxxFreeListFree(v8);
        }
        if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
        {
          v9 = HMValidateHandleNoSecure(*(_QWORD *)i, 10) == i;
        }
        else
        {
          v9 = (*(_BYTE *)(_HMPheFromObject(i) + 25) & 1) == 0;
        }
        if ( v9 )
        {
          *(_QWORD *)(i + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(i + 32), v10);
          xxxFreeDdeConv((struct tagDDECONV *)i, v11);
        }
        if ( v7 )
        {
          Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v10);
        }
        v12 = BugCheckParameter3;
LABEL_20:
        Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(v12);
        goto LABEL_1;
      }
    }
    else if ( (v6 & 7) == 7 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 2) != 0 )
    {
      v9 = *(_QWORD *)(i + 72) == 0LL;
      v19[1] = 0LL;
      v19[0] = -1LL;
      if ( v9 )
      {
        v13 = 0;
      }
      else
      {
        v13 = 1;
        Win32HMThreadLockBase<tagDDECONV,0,1>::ManualLock<void>(v19, i);
        v14 = *(struct tagFREELIST **)(i + 72);
        *(_QWORD *)(i + 72) = 0LL;
        xxxFreeListFree(v14);
      }
      if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 = HMValidateHandleNoSecure(*(_QWORD *)i, 10) == i;
      }
      else
      {
        v15 = (*(_BYTE *)(_HMPheFromObject(i) + 25) & 1) == 0;
      }
      if ( v15 )
      {
        *(_QWORD *)(i + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(i + 32), v16);
        xxxFreeDdeConv((struct tagDDECONV *)i, v17);
      }
      if ( v13 )
      {
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v19, v16);
      }
      v12 = v19;
      goto LABEL_20;
    }
  }
}
