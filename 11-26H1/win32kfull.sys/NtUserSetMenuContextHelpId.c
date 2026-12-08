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
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v4);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v14, v5);
  v6 = ValidateHmenu(a1, 64LL);
  v7 = 0LL;
  v15 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v14, v6);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v14)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14[0] + 40LL) + 40LL) & 0x40) == 0 )
  {
    v9 = v15;
    if ( !v15 )
    {
      v9 = *(_QWORD *)v14[0];
    }
    v7 = 1LL;
    *(_DWORD *)(*(_QWORD *)(v9 + 40) + 48LL) = a2;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v14, v8);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v7;
}
