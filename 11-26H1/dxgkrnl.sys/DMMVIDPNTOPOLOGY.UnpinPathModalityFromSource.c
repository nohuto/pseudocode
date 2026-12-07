/*
 * XREFs of ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?UnpinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::UnpinPathModalityFromSource(DMMVIDPNTOPOLOGY *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 i; // rbp
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  DMMVIDPNTARGET **Path; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 result; // rax
  _QWORD *v19; // rax
  DMMVIDPNSOURCEMODESET *v20; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  for ( i = 0LL; ; ++i )
  {
    LODWORD(v20) = -1;
    v5 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(this, v2, i, (unsigned int *)&v20);
    v9 = v5;
    if ( v5 < 0 )
    {
      break;
    }
    if ( (_DWORD)v20 == -1 )
    {
      return 0LL;
    }
    Path = (DMMVIDPNTARGET **)DMMVIDPNTOPOLOGY::FindPath(this, v2, (int)v20);
    if ( !Path )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1211;
    }
    v20 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(Path[11]);
    DMMVIDPNSOURCEMODESET::UnpinMode(v20, v11, v12);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v20, 0LL);
    v20 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(Path[12]);
    DMMVIDPNTARGETMODESET::UnpinMode(v20, v13);
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v20, 0LL);
    DMMVIDPNPRESENTPATH::UnpinContentScaling((DMMVIDPNPRESENTPATH *)Path, v14, v15);
    DMMVIDPNPRESENTPATH::UnpinContentRotation((DMMVIDPNPRESENTPATH *)Path, v16, v17);
  }
  v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6, v8);
  v19[3] = i;
  v19[4] = v2;
  v19[5] = this;
  v19[6] = v9;
  result = (unsigned int)v9;
  WdLogGlobalForLineNumber = 1191;
  return result;
}
