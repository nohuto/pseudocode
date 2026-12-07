/*
 * XREFs of NtUserEnableMenuItem
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     UserSetLastError
 *     xxxEnableMenuItem
 */

__int64 __fastcall NtUserEnableMenuItem(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  v6 = EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, v7);
  if ( (a3 & 0xFFFF0000) != 0 )
  {
    UserSetLastError(1004);
LABEL_12:
    v11 = -1;
    goto LABEL_10;
  }
  v8 = ValidateHmenu(a1, 128LL);
  v17 = 0LL;
  if ( v8 != *(_QWORD *)v16[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v16);
    if ( v8 )
    {
      v16[0] = *(_QWORD *)(v8 + 152);
      ++*(_DWORD *)(v16[0] + 8);
    }
    else
    {
      v16[0] = gSmartObjNullRef;
    }
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v16)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 40LL) + 40LL) & 0x40) != 0 )
  {
    goto LABEL_12;
  }
  v10 = v17;
  if ( !v17 )
  {
    v10 = *(_QWORD *)v16[0];
  }
  Win32HM_LockIntoThread<0>(v6, v10, BugCheckParameter3);
  v11 = xxxEnableMenuItem((__int64)v16, a2, a3);
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
LABEL_10:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v16, v9);
  UserSessionSwitchLeaveCrit(v13, v12);
  return v11;
}
