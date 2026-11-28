/*
 * XREFs of ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180396F90
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180252004 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18039622C (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180397BF0 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1803969C8 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180396EF8 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18039709C (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 */

__int64 __fastcall GetRegisteredNCBEntries(
        struct IBackgroundTaskCapability *a1,
        struct ILockScreenApplicationManager *a2,
        const unsigned __int16 *a3,
        struct REGISTERED_NCB_ENTRY **a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  unsigned __int64 NCBAvailableEntries; // rsi
  struct REGISTERED_NCB_ENTRY *v10; // rdi
  void *v11; // rcx
  int RegisteredNCBEntriesForType; // ebx
  int v13; // eax
  struct REGISTERED_NCB_ENTRY *v16; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  NCBAvailableEntries = (unsigned int)GetNCBAvailableEntries();
  v10 = 0LL;
  v16 = 0LL;
  a5 = 0LL;
  RegisteredNCBEntriesForType = ULongLongMult(NCBAvailableEntries, 0x28uLL, (unsigned __int64 *)&a5);
  if ( RegisteredNCBEntriesForType >= 0 )
  {
    v13 = CTCoAllocPolicy::Alloc(v11, 1, (SIZE_T)a5, (void **)&v16);
    v10 = v16;
    RegisteredNCBEntriesForType = v13;
  }
  if ( RegisteredNCBEntriesForType >= 0 )
  {
    LODWORD(a5) = 0;
    RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(1LL, a1, a2, a3, NCBAvailableEntries, v10, &a5);
    if ( RegisteredNCBEntriesForType >= 0 )
    {
      RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(2LL, a1, a2, a3, NCBAvailableEntries, v10, &a5);
      if ( RegisteredNCBEntriesForType >= 0 )
      {
        *v5 = (unsigned int)a5;
        *a4 = v10;
        v16 = 0LL;
      }
    }
    FreeRegisteredNCBEntries((LPVOID **)&v16, NCBAvailableEntries);
  }
  return (unsigned int)RegisteredNCBEntriesForType;
}
