/*
 * XREFs of NtUserSetMenuFlagRtoL
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 */

__int64 __fastcall NtUserSetMenuFlagRtoL(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11, v2);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v13, v3);
  v4 = ValidateHmenu(a1, 64LL);
  v14 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v13, v4);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v13) )
  {
    v6 = 0LL;
  }
  else
  {
    v7 = v14;
    if ( !v14 )
    {
      v7 = *(_QWORD *)v13[0];
    }
    v6 = 1LL;
    *(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) |= 0x20u;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v13, v5);
  if ( v11[0] )
  {
    v9 = v12;
    --*(_DWORD *)(v12 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
