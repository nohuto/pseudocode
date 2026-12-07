/*
 * XREFs of ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 *     ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     ?Entry@Iter@CInputConfig@@QEAAPEAU_LIST_ENTRY@@XZ
 *     Feature_14654779__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CInputConfig::zzzCleanupInputSpaces(CInputConfig **this, const struct tagPROCESSINFO *a2)
{
  __int64 UserSessionState; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  PERESOURCE *v7; // rsi
  _ERESOURCE *v8; // rcx
  __int64 v9; // r8
  CInputConfig *v10; // rdx
  CInputConfig *i; // rdi
  char *v12; // rcx
  __int64 v13; // rcx
  struct _LIST_ENTRY *v14; // rax
  CInputConfig *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  CInputConfig *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  _QWORD v24[5]; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  v7 = (PERESOURCE *)(W32GetUserSessionState(v6, v5) + 19832);
  v8 = *v7;
  v24[0] = v7;
  ExEnterCriticalRegionAndAcquireResourceShared(v8);
  v10 = *this;
  v24[1] = this;
  for ( i = *(CInputConfig **)v10; ; i = *(CInputConfig **)i )
  {
    v12 = 0LL;
    v24[3] = i;
    v24[2] = v10;
    if ( v10 != (CInputConfig *)this )
    {
      v12 = (char *)v10 + 16;
    }
    if ( !v12 )
    {
      break;
    }
    v13 = 16LL;
    if ( v10 != (CInputConfig *)this )
    {
      v13 = (__int64)v10 + 32;
    }
    if ( *(const struct tagPROCESSINFO **)v13 == a2 )
    {
      v14 = CInputConfig::Iter::Entry((CInputConfig::Iter *)v24, (__int64)v10, v9);
      CInputConfig::_FreeInputSpace(v15, v14, v16);
    }
    v10 = i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*v7);
  CInputConfig::_EnsureInputSpace((CInputConfig *)this);
  if ( (unsigned int)Feature_14654779__private_IsEnabledDeviceUsageNoInline() )
  {
    CInputConfig::_FindDefaultInputSpace(v18, v17, v19);
    CInputConfig::_CommitInputSpaces((CInputConfig *)this, v20, v21);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  CInputConfig::_zzzNotifyExternalComponents((CInputConfig *)this, v22, v23);
}
