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
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v2, v3, v4);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v15, v5);
  v6 = ValidateHmenu(a1, 64LL);
  v16 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v15, v6);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v15) )
  {
    v8 = 0LL;
  }
  else
  {
    v9 = v16;
    if ( !v16 )
    {
      v9 = *(_QWORD *)v15[0];
    }
    v8 = 1LL;
    *(_DWORD *)(*(_QWORD *)(v9 + 40) + 40LL) |= 0x20u;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v15, v7);
  if ( v13[0] )
  {
    v11 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v8;
}
