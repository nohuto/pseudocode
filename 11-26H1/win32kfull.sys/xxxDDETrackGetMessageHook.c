/*
 * XREFs of xxxDDETrackGetMessageHook
 * Callers:
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     SfnSENTDDEMSG
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     Feature_232514872__private_IsEnabledDeviceUsageNoInline
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     FreeDdeXact
 *     GetAppCompatFlags2
 *     HMValidateCatHandleNoSecure
 *     HMValidateHandleNoRipNoIL
 *     HMValidateHandleNoSecure
 *     xxxClientCopyDDEOut1
 *     xxxFreeDdeConv
 */

void __fastcall xxxDDETrackGetMessageHook(__int64 a1)
{
  __int64 v2; // rax
  struct tagWND *v3; // r14
  struct tagWND *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  struct tagDDECONV *DdeConv; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v9; // edx
  bool v10; // zf
  struct tagTHREADINFO *v11; // rax
  struct tagFREELIST *v12; // rcx
  bool v13; // zf
  __int64 v14; // rdx
  struct tagDDECONV *v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // r14
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // r12d
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // r15
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rdx
  ULONG_PTR v27[2]; // [rsp+20h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR v29[2]; // [rsp+40h] [rbp-10h] BYREF

  if ( *(_DWORD *)(a1 + 8) == 993 )
  {
    v2 = ValidateHwnd(*(_QWORD *)a1);
    v3 = (struct tagWND *)v2;
    if ( !v2 )
    {
      return;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v29, v2);
    v4 = (struct tagWND *)HMValidateCatHandleNoSecure(*(_QWORD *)(a1 + 16));
    if ( !v4 )
    {
      goto LABEL_22;
    }
    DdeConv = FindDdeConv(v3, v4);
    if ( !DdeConv )
    {
LABEL_24:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v29, v6);
      return;
    }
    IsEnabledDeviceUsageNoInline = Feature_232514872__private_IsEnabledDeviceUsageNoInline();
    v9 = *((_DWORD *)DdeConv + 20);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (v9 & 0xA) == 0 )
      {
        goto LABEL_21;
      }
      v10 = (*(_DWORD *)(*((_QWORD *)DdeConv + 4) + 80LL) & 0xA) == 0;
    }
    else
    {
      if ( (v9 & 2) == 0 )
      {
        goto LABEL_21;
      }
      v10 = (*(_DWORD *)(*((_QWORD *)DdeConv + 4) + 80LL) & 2) == 0;
    }
    if ( !v10 )
    {
      v11 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v11, (__int64)DdeConv, BugCheckParameter3);
      v12 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
      if ( v12 )
      {
        *((_QWORD *)DdeConv + 9) = 0LL;
        xxxFreeListFree(v12);
      }
      if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
      {
        v13 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == (_QWORD)DdeConv;
      }
      else
      {
        v13 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( v13 )
      {
        *((_QWORD *)DdeConv + 4) = xxxFreeDdeConv(*((struct tagDDECONV **)DdeConv + 4), v14);
      }
      v15 = (struct tagDDECONV *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v14);
      if ( v15 )
      {
        xxxFreeDdeConv(v15, v16);
      }
      Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(BugCheckParameter3);
      goto LABEL_22;
    }
LABEL_21:
    v5 = v9 | 8u;
    *((_DWORD *)DdeConv + 20) = v5;
LABEL_22:
    if ( (GetAppCompatFlags2(39168LL, v5) & 0x2000) != 0 )
    {
      xxxCleanupDdeConv(v3, v6);
    }
    goto LABEL_24;
  }
  v17 = (__int64 *)(a1 + 24);
  v18 = HMValidateHandleNoRipNoIL(*(_QWORD *)(a1 + 24));
  v19 = v18;
  if ( v18 )
  {
    v20 = *(_DWORD *)(v18 + 64);
    v21 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v21, v19, v27);
    v22 = *(_QWORD *)(v19 + 56);
    v23 = xxxClientCopyDDEOut1(v22);
    if ( v23 )
    {
      v25 = *(_QWORD *)(v22 + 24);
    }
    else
    {
      *(_DWORD *)(a1 + 8) = 993;
      v25 = 0LL;
    }
    *v17 = v23;
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v27, v24) )
    {
      if ( (v20 & 0x200) != 0 )
      {
        FreeDdeXact((struct _HEAD *)v19);
      }
      else if ( *(_QWORD *)(v19 + 40) )
      {
        *(_QWORD *)(v19 + 48) = v25;
      }
      else
      {
        *(_QWORD *)(v19 + 40) = v25;
      }
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v27, v26);
  }
  else
  {
    *v17 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
