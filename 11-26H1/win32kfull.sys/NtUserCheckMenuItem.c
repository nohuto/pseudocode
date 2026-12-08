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
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  __int64 v17[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, v6);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v17, v7);
  if ( (a3 & 0xFFFF0000) != 0 )
  {
    UserSetLastError(1004);
LABEL_13:
    v11 = -1;
    goto LABEL_10;
  }
  v8 = ValidateHmenu(a1, 256LL);
  v18 = 0LL;
  if ( v8 != *(_QWORD *)v17[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v17);
    if ( v8 )
    {
      v17[0] = *(_QWORD *)(v8 + 152);
      ++*(_DWORD *)(v17[0] + 8);
    }
    else
    {
      v17[0] = gSmartObjNullRef;
    }
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v17)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v17[0] + 40LL) + 40LL) & 0x40) != 0 )
  {
    goto LABEL_13;
  }
  v10 = v18;
  if ( !v18 )
  {
    v10 = *(_QWORD *)v17[0];
  }
  v11 = CheckMenuItem(v10, a2, a3);
LABEL_10:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v17, v9);
  if ( v15[0] )
  {
    v13 = v16;
    --*(_DWORD *)(v16 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v11;
}
