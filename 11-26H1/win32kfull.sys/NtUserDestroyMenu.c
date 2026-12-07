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
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdx
  struct _HEAD *v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15[2]; // [rsp+30h] [rbp-20h] BYREF
  struct _HEAD *v16; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v2, v3, v4);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v15, v5);
  v6 = ValidateHmenu((__int64)MenuHandle, 32LL);
  v16 = 0LL;
  if ( v6 != *(_QWORD *)v15[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v15);
    if ( v6 )
    {
      v15[0] = *(_QWORD *)(v6 + 152);
      ++*(_DWORD *)(v15[0] + 8);
    }
    else
    {
      v15[0] = gSmartObjNullRef;
    }
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v15)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v15[0] + 40LL) + 40LL) & 0x40) != 0 )
  {
    v9 = 0;
  }
  else
  {
    v8 = v16;
    if ( !v16 )
    {
      v8 = *(struct _HEAD **)v15[0];
    }
    v9 = DestroyMenu(v8);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v15, v7);
  if ( v13[0] )
  {
    v11 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
