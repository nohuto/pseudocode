/*
 * XREFs of ?RuntimeClassInitialize@CQuietHoursManager@@QEAAJXZ @ 0x1800F8770
 * Callers:
 *     ??$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F820C (--$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CQuietHoursManager::RuntimeClassInitialize(CQuietHoursManager *this)
{
  unsigned int v2; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  ULONG Seed; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v6[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v6[0] = IID_IQuietHoursPolicy;
  v6[1] = 0LL;
  CImmersiveShellComponent::RegisterServiceInformation(
    (CQuietHoursManager *)((char *)this + 32),
    (const struct CImmersiveShellComponent::ISC_SERVICE *)v6,
    1LL);
  Seed = GetTickCount();
  *((_WORD *)this + 82) = RtlRandomEx(&Seed) % 0x1F + 5;
  *((_QWORD *)this + 21) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, 0LL, 0LL);
  *((_QWORD *)this + 22) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)1, 0LL);
  *((_QWORD *)this + 23) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)2, 0LL);
  ThreadpoolTimer = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)3, 0LL);
  *((_QWORD *)this + 24) = ThreadpoolTimer;
  if ( !*((_QWORD *)this + 21) || !*((_QWORD *)this + 22) || !*((_QWORD *)this + 23) || !ThreadpoolTimer )
    return (unsigned int)-2147024882;
  return v2;
}
