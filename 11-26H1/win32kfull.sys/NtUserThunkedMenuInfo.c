/*
 * XREFs of NtUserThunkedMenuInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLock@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     SetLastNtError
 *     xxxSetMenuInfo
 */

__int64 __fastcall NtUserThunkedMenuInfo(__int64 a1, ULONG64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v13[3]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v14; // [rsp+58h] [rbp-30h] BYREF
  __int128 v15; // [rsp+68h] [rbp-20h]
  __int64 v16; // [rsp+78h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v13, v4);
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v14 = *(_OWORD *)a2;
  v15 = *(_OWORD *)(a2 + 16);
  v16 = *(_QWORD *)(a2 + 32);
  v5 = ValidateHmenu(a1, (BYTE4(v14) & 8) != 0 ? 1024 : 64);
  v6 = 0;
  v13[2] = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v13, v5);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v13)
    && (*(_DWORD *)(*(_QWORD *)(*v13[0] + 40) + 40LL) & 0x40) == 0 )
  {
    Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(BugCheckParameter3, (__int64)v13);
    v6 = xxxSetMenuInfo(v13, (__int64)&v14);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v13, v7);
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
