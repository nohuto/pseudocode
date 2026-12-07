/*
 * XREFs of NtUserSetMenuDefaultItem
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     _SetMenuDefaultItem
 */

__int64 __fastcall NtUserSetMenuDefaultItem(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _BYTE v17[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v6, v7, v8);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v19, v9);
  v10 = ValidateHmenu(a1, 512LL);
  v20 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v19, v10);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v19)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v19[0] + 40LL) + 40LL) & 0x40) != 0 )
  {
    v13 = 0;
  }
  else
  {
    v12 = v20;
    if ( !v20 )
    {
      v12 = *(_QWORD **)v19[0];
    }
    v13 = SetMenuDefaultItem(v12, a2, a3);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v19, v11);
  if ( v17[0] )
  {
    v15 = v18;
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v13;
}
