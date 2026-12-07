/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall CUser::WinlogonKeyChangedCallback(char *a1)
{
  RTL_SRWLOCK *v1; // rdi
  CMachine *v3; // rcx
  int v4; // esi
  int IsGoodbyeAllowed; // eax
  LSTATUS v6; // eax
  CMachine *v7; // rcx
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)(a1 + 536);
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 67);
  v8 = v1;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEDu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)a1 + 76) )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 0x20) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v3 + 2), 0xEEu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
    return;
  }
  if ( !*((_DWORD *)a1 + 159) )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 0x20) != 0 && *((_BYTE *)v3 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v3 + 2), 0xEFu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    if ( v1 )
    {
      ReleaseSRWLockExclusive(v1);
    }
    return;
  }
  v4 = 0;
  IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)a1);
  if ( *((_DWORD *)a1 + 158) != IsGoodbyeAllowed )
  {
    *((_DWORD *)a1 + 158) = IsGoodbyeAllowed;
    v4 = 2 - (IsGoodbyeAllowed != 0);
  }
  v6 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 76), 0, 4u, *((HANDLE *)a1 + 77), 1);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF0u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v6);
  }
  v7 = WPP_GLOBAL_Control;
LABEL_26:
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v4 == 1 )
  {
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v7 + 2), 0xF1u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    CUser::StartUserPresencePolling((RTL_SRWLOCK *)a1, 1);
  }
  else if ( v4 == 2 )
  {
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v7 + 2), 0xF2u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    CUser::StopUserPresencePolling((CUser *)a1, 1);
  }
}
