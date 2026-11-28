/*
 * XREFs of ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180043460
 * Callers:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805BEAC0 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z @ 0x1800432B4 (-ReportStopActivity@-$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::Stop(__int64 a1, int a2)
{
  __int64 v4; // r8
  int v5; // eax
  RTL_SRWLOCK *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  bool v9; // si
  const struct _TlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-19h] BYREF
  int v13; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  PSRWLOCK *p_SRWLock; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_DWORD *)(v4 + 80);
  if ( v5 < 1 )
    __fastfail(7u);
  if ( *(int *)(v4 + 84) >= 0 )
    *(_DWORD *)(v4 + 84) = a2;
  v6 = SRWLock;
  v7 = v5 - 1;
  v8 = *(_DWORD *)(v4 + 84);
  v9 = v7 == 0;
  *(_DWORD *)(v4 + 80) = v7;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v9 )
  {
    wil::ActivityBase<1,0,5>::ReportStopActivity((Shell32LoggingTelemetry::ShellNotifyIcon *)a1, (PVOID)v8, v4);
  }
  else
  {
    v10 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
    if ( *(_DWORD *)v10 > 5u )
    {
      v17 = 0;
      v15 = &v13;
      v16 = 4;
      v13 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      p_SRWLock = &SRWLock;
      v19 = 4;
      TlgWrite(v10, &unk_1806505D6, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
