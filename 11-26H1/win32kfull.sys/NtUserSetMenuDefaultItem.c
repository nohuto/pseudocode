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
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, v6);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v17, v7);
  v8 = ValidateHmenu(a1, 512LL);
  v18 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v17, v8);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v17)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v17[0] + 40LL) + 40LL) & 0x40) != 0 )
  {
    v11 = 0;
  }
  else
  {
    v10 = v18;
    if ( !v18 )
    {
      v10 = *(_QWORD **)v17[0];
    }
    v11 = SetMenuDefaultItem(v10, a2, a3);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v17, v9);
  if ( v15[0] )
  {
    v13 = v16;
    --*(_DWORD *)(v16 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v11;
}
