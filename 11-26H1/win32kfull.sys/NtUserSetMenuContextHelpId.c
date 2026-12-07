/*
 * XREFs of NtUserSetMenuContextHelpId
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 */

__int64 __fastcall NtUserSetMenuContextHelpId(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, v4, v5, v6);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, v7);
  v8 = ValidateHmenu(a1, 64LL);
  v9 = 0LL;
  v17 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v16, v8);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v16)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 40LL) + 40LL) & 0x40) == 0 )
  {
    v11 = v17;
    if ( !v17 )
    {
      v11 = *(_QWORD *)v16[0];
    }
    v9 = 1LL;
    *(_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL) = a2;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v16, v10);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
  UserSessionSwitchLeaveCrit(v13, v12);
  return v9;
}
