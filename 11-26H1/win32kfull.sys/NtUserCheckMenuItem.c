/*
 * XREFs of NtUserCheckMenuItem
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     _CheckMenuItem
 *     UserSetLastError
 */

__int64 __fastcall NtUserCheckMenuItem(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _BYTE v17[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int64 v19[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v6, v7, v8);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v19, v9);
  if ( (a3 & 0xFFFF0000) != 0 )
  {
    UserSetLastError(1004);
LABEL_13:
    v13 = -1;
    goto LABEL_10;
  }
  v10 = ValidateHmenu(a1, 256LL);
  v20 = 0LL;
  if ( v10 != *(_QWORD *)v19[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v19);
    if ( v10 )
    {
      v19[0] = *(_QWORD *)(v10 + 152);
      ++*(_DWORD *)(v19[0] + 8);
    }
    else
    {
      v19[0] = gSmartObjNullRef;
    }
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v19)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v19[0] + 40LL) + 40LL) & 0x40) != 0 )
  {
    goto LABEL_13;
  }
  v12 = v20;
  if ( !v20 )
  {
    v12 = *(_QWORD *)v19[0];
  }
  v13 = CheckMenuItem(v12, a2, a3);
LABEL_10:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v19, v11);
  if ( v17[0] )
  {
    v15 = v18;
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v13;
}
