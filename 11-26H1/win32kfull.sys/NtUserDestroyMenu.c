/*
 * XREFs of NtUserDestroyMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     _DestroyMenu
 */

BOOL NtUserDestroyMenu(HMENU MenuHandle)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rdx
  struct _HEAD *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13[2]; // [rsp+30h] [rbp-20h] BYREF
  struct _HEAD *v14; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11, v2);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v13, v3);
  v4 = ValidateHmenu((__int64)MenuHandle, 32LL);
  v14 = 0LL;
  if ( v4 != *(_QWORD *)v13[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v13);
    if ( v4 )
    {
      v13[0] = *(_QWORD *)(v4 + 152);
      ++*(_DWORD *)(v13[0] + 8);
    }
    else
    {
      v13[0] = gSmartObjNullRef;
    }
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v13)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13[0] + 40LL) + 40LL) & 0x40) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v6 = v14;
    if ( !v14 )
    {
      v6 = *(struct _HEAD **)v13[0];
    }
    v7 = DestroyMenu(v6);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v13, v5);
  if ( v11[0] )
  {
    v9 = v12;
    --*(_DWORD *)(v12 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v7;
}
