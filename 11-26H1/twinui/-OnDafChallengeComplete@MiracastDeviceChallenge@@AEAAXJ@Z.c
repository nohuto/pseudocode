/*
 * XREFs of ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x180304038
 * Callers:
 *     ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x180303FE0 (-DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z.c)
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_S @ 0x18016A2EC (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180251780 (WPP_SF_Sd.c)
 *     ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x1802FBA78 (-IsDeviceInterfaceEnabled@@YA_NPEBG@Z.c)
 */

void __fastcall MiracastDeviceChallenge::OnDafChallengeComplete(MiracastDeviceChallenge *this, int a2)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      &WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
      *((const wchar_t **)this + 6),
      a2);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  if ( a2 < 0 )
  {
    v5 = (__int64)this;
    v6 = 120LL;
  }
  else
  {
    if ( IsDeviceInterfaceEnabled(*((const unsigned __int16 **)this + 6)) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xDu,
          (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
          *((const wchar_t **)this + 6));
      }
      v4 = 2;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xEu,
          (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
          *((const wchar_t **)this + 6));
      }
      v4 = 3;
    }
    v5 = 120LL;
    v6 = (__int64)this;
  }
  *(_DWORD *)(v6 + v5) = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v8);
  (*(void (__fastcall **)(_QWORD, MiracastDeviceChallenge *))(**((_QWORD **)this + 9) + 24LL))(
    *((_QWORD *)this + 9),
    this);
}
