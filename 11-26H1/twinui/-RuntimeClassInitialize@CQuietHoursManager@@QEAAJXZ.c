/*
 * XREFs of ?RuntimeClassInitialize@CQuietHoursManager@@QEAAJXZ @ 0x180033F6C
 * Callers:
 *     ??$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180033EB8 (--$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::RuntimeClassInitialize(CQuietHoursManager *this)
{
  unsigned int v2; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  ULONG Seed; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  CImmersiveShellComponent::RegisterServiceInformation(
    (CQuietHoursManager *)((char *)this + 40),
    &IID_IQuietHoursPolicy);
  Seed = GetTickCount();
  *((_WORD *)this + 98) = RtlRandomEx(&Seed) % 0x1F + 5;
  *((_QWORD *)this + 25) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, 0LL, 0LL);
  *((_QWORD *)this + 26) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)1, 0LL);
  *((_QWORD *)this + 27) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)2, 0LL);
  ThreadpoolTimer = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)3, 0LL);
  *((_QWORD *)this + 28) = ThreadpoolTimer;
  if ( !*((_QWORD *)this + 25) || !*((_QWORD *)this + 26) || !*((_QWORD *)this + 27) || !ThreadpoolTimer )
    return (unsigned int)-2147024882;
  return v2;
}
