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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  struct tagDDECONV *DdeConv; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v11; // edx
  bool v12; // zf
  struct tagTHREADINFO *v13; // rax
  struct tagFREELIST *v14; // rcx
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  struct tagDDECONV *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rbx
  int v28; // r12d
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rsi
  __int64 v35; // rdx
  ULONG_PTR v36[2]; // [rsp+20h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR v38[2]; // [rsp+40h] [rbp-10h] BYREF

  if ( *(_DWORD *)(a1 + 8) == 993 )
  {
    v2 = ValidateHwnd(*(_QWORD *)a1);
    v3 = (struct tagWND *)v2;
    if ( !v2 )
    {
      return;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v38, v2);
    v4 = (struct tagWND *)HMValidateCatHandleNoSecure(*(_QWORD *)(a1 + 16));
    if ( !v4 )
    {
      goto LABEL_22;
    }
    DdeConv = FindDdeConv(v3, v4, v6, v7);
    if ( !DdeConv )
    {
LABEL_24:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v38, v8);
      return;
    }
    IsEnabledDeviceUsageNoInline = Feature_232514872__private_IsEnabledDeviceUsageNoInline();
    v11 = *((_DWORD *)DdeConv + 20);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (v11 & 0xA) == 0 )
      {
        goto LABEL_21;
      }
      v12 = (*(_DWORD *)(*((_QWORD *)DdeConv + 4) + 80LL) & 0xA) == 0;
    }
    else
    {
      if ( (v11 & 2) == 0 )
      {
        goto LABEL_21;
      }
      v12 = (*(_DWORD *)(*((_QWORD *)DdeConv + 4) + 80LL) & 2) == 0;
    }
    if ( !v12 )
    {
      v13 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v13, (__int64)DdeConv, BugCheckParameter3);
      v14 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
      if ( v14 )
      {
        *((_QWORD *)DdeConv + 9) = 0LL;
        xxxFreeListFree(v14);
      }
      if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == (_QWORD)DdeConv;
      }
      else
      {
        v15 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( v15 )
      {
        *((_QWORD *)DdeConv + 4) = xxxFreeDdeConv(*((struct tagDDECONV **)DdeConv + 4), v16, v17, v18);
      }
      v19 = (struct tagDDECONV *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v16);
      if ( v19 )
      {
        xxxFreeDdeConv(v19, v20, v21, v22);
      }
      Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(BugCheckParameter3);
      goto LABEL_22;
    }
LABEL_21:
    v5 = v11 | 8u;
    *((_DWORD *)DdeConv + 20) = v5;
LABEL_22:
    if ( (GetAppCompatFlags2(39168LL, v5) & 0x2000) != 0 )
    {
      xxxCleanupDdeConv(v3, v8, v23, v24);
    }
    goto LABEL_24;
  }
  v25 = (__int64 *)(a1 + 24);
  v26 = HMValidateHandleNoRipNoIL(*(_QWORD *)(a1 + 24));
  v27 = v26;
  if ( v26 )
  {
    v28 = *(_DWORD *)(v26 + 64);
    v29 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v29, v27, v36);
    v30 = *(_QWORD *)(v27 + 56);
    v32 = xxxClientCopyDDEOut1(v30, v31);
    if ( v32 )
    {
      v34 = *(_QWORD *)(v30 + 24);
    }
    else
    {
      *(_DWORD *)(a1 + 8) = 993;
      v34 = 0LL;
    }
    *v25 = v32;
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v36, v33) )
    {
      if ( (v28 & 0x200) != 0 )
      {
        FreeDdeXact((struct _HEAD *)v27);
      }
      else if ( *(_QWORD *)(v27 + 40) )
      {
        *(_QWORD *)(v27 + 48) = v34;
      }
      else
      {
        *(_QWORD *)(v27 + 40) = v34;
      }
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v36, v35);
  }
  else
  {
    *v25 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
