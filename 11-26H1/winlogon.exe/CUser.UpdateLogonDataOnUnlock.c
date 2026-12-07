/*
 * XREFs of ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?UpdateUserNames@CUser@@AEAAKXZ
 *     WPP_SF_
 */

__int64 __fastcall CUser::UpdateLogonDataOnUnlock(
        CUser *this,
        struct _MSV1_0_INTERACTIVE_PROFILE *a2,
        const struct _FILETIME *a3,
        struct _QUOTA_LIMITS *a4)
{
  *(struct _FILETIME *)((char *)this + 252) = *a3;
  if ( a4 )
  {
    *(struct _QUOTA_LIMITS *)((char *)this + 176) = *a4;
  }
  *(_QWORD *)(*((_QWORD *)this + 30) + 48LL) = a2->PasswordMustChange.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 30) + 16LL) = a2->LogoffTime.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 30) + 32LL) = a2->PasswordLastSet.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) = a2->PasswordCanChange.QuadPart;
  *(_DWORD *)(*((_QWORD *)this + 30) + 152LL) = a2->UserFlags;
  if ( *((_DWORD *)this + 132) )
  {
    CUser::UpdateUserNames(this);
  }
  CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)this, (__int64)a2, (__int64)a3);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  return 0LL;
}
