/*
 * XREFs of xxxDDETrackWindowDying
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     _PostMessage
 *     Feature_232514872__private_IsEnabledDeviceUsageNoInline
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     xxxFreeDdeConv
 */

void __fastcall xxxDDETrackWindowDying(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // r14
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rsi
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *v19; // rax
  int v20; // eax
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  struct tagDDECONV *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rdx
  ULONG_PTR v31[2]; // [rsp+20h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v33; // [rsp+40h] [rbp-9h] BYREF
  __int64 v34; // [rsp+50h] [rbp+7h]
  __int128 v35; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+68h] [rbp+1Fh]

  if ( a2 )
  {
    v2 = a2;
    do
    {
      if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !((unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline()
             ? HMValidateHandleNoSecure(*(_QWORD *)v2, 10) == v2
             : (*(_BYTE *)(_HMPheFromObject(v2) + 25) & 1) == 0) )
        {
          break;
        }
      }
      v4 = *(_QWORD *)(v2 + 24);
      v5 = 0LL;
      v6 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v6, v4, (__int64 *)BugCheckParameter3);
      v7 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v7, v2, v31);
      if ( (*(_DWORD *)(v2 + 80) & 2) == 0 )
      {
        if ( (GetAppCompatFlags2(1024LL, v8) & 0x20) == 0
          || (v11 = *(_QWORD *)(v2 + 48)) == 0
          || (v12 = *(_QWORD *)(v11 + 16), *(_DWORD *)(v12 + 664) > 0x400u)
          || (*(_DWORD *)(v12 + 680) & 0x20) == 0 )
        {
          if ( (unsigned int)Feature_232514872__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_DWORD *)(v2 + 80) |= 2u;
          }
          v13 = *(__int64 **)(v2 + 40);
          if ( v13 )
          {
            v14 = *v13;
          }
          else
          {
            v14 = 0LL;
          }
          PostMessage(*(_QWORD *)(v2 + 48), 993LL, v14, 0LL);
        }
      }
      v15 = *(_QWORD *)(v2 + 32);
      if ( v15 )
      {
        if ( (*(_DWORD *)(v15 + 80) & 0xA) != 0 )
        {
          v5 = *(_QWORD *)(v15 + 72);
          v16 = 1;
          *(_QWORD *)(v15 + 72) = 0LL;
        }
        else
        {
          v16 = 0;
        }
        *(_DWORD *)(*(_QWORD *)(v2 + 32) + 80LL) |= 6u;
      }
      else
      {
        v16 = 1;
      }
      v17 = *(_QWORD *)(v2 + 72);
      *(_QWORD *)(v2 + 72) = 0LL;
      v36 = -1LL;
      v35 = 0LL;
      if ( v17 )
      {
        v18 = PtiCurrent();
        *(_QWORD *)&v35 = *((_QWORD *)v18 + 47);
        *((_QWORD *)v18 + 47) = &v35;
        *((_QWORD *)&v35 + 1) = v17;
        v36 = (__int64)xxxFreeListFree;
      }
      v34 = -1LL;
      v33 = 0LL;
      if ( v5 )
      {
        v19 = PtiCurrent();
        *(_QWORD *)&v33 = *((_QWORD *)v19 + 47);
        *((_QWORD *)v19 + 47) = &v33;
        *((_QWORD *)&v33 + 1) = v5;
        v34 = (__int64)xxxFreeListFree;
      }
      if ( (v20 = *(_DWORD *)(v2 + 80), (v20 & 2) != 0) && v16 || (v20 & 4) != 0 )
      {
        if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
        {
          v21 = HMValidateHandleNoSecure(*(_QWORD *)v2, 10) == v2;
        }
        else
        {
          v21 = (*(_BYTE *)(_HMPheFromObject(v2) + 25) & 1) == 0;
        }
        if ( v21 )
        {
          *(_QWORD *)(v2 + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(v2 + 32), v22, v23, v24);
        }
        v25 = (struct tagDDECONV *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v31, v22);
        if ( v25 )
        {
          xxxFreeDdeConv(v25, v26, v27, v28);
        }
      }
      else
      {
        UnlinkConv((struct tagDDECONV *)v2, v8, v9, v10);
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v31, v29);
      }
      v2 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v26);
      if ( v34 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)&v33, v30);
        v34 = -1LL;
      }
      if ( v36 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)&v35, v30);
        v36 = -1LL;
      }
      Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(v31);
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
    }
    while ( v2 );
  }
}
