/*
 * XREFs of ??$?4V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@?$optional@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1805A6D6C
 * Callers:
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x180206868 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18013F380 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::optional<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>::operator=<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>,0>(
        __int64 a1,
        __int64 *a2)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rbp
  char v7; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    if ( (__int64 *)a1 != a2 )
    {
      v4 = *(RTL_SRWLOCK **)a1;
      v5 = *a2;
      if ( *(_QWORD *)a1 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v7);
        ReleaseSRWLockShared(v4);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v7);
      }
      *(_QWORD *)a1 = v5;
      *a2 = 0LL;
    }
  }
  else
  {
    *(_QWORD *)a1 = *a2;
    *a2 = 0LL;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
