/*
 * XREFs of ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052660C
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180525724 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180525F84 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180526390 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052670C (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 */

__int64 __fastcall GetRegisteredNCBEntries(
        struct IBackgroundTaskCapability *a1,
        struct ILockScreenApplicationManager *a2,
        const unsigned __int16 *a3,
        struct REGISTERED_NCB_ENTRY **a4,
        unsigned int *a5)
{
  void *v9; // rcx
  unsigned __int64 NCBAvailableEntries; // rsi
  int RegisteredNCBEntriesForType; // ebx
  struct REGISTERED_NCB_ENTRY *v12; // rdi
  unsigned int v13; // eax
  unsigned int v15; // [rsp+40h] [rbp-58h] BYREF
  struct REGISTERED_NCB_ENTRY *v16[10]; // [rsp+48h] [rbp-50h] BYREF

  *a4 = 0LL;
  *a5 = 0;
  NCBAvailableEntries = (unsigned int)GetNCBAvailableEntries();
  v16[0] = 0LL;
  if ( is_mul_ok(NCBAvailableEntries, 0x28uLL) )
  {
    RegisteredNCBEntriesForType = CTCoAllocPolicy::Alloc(v9, 1, 40 * NCBAvailableEntries, (void **)v16);
    if ( RegisteredNCBEntriesForType >= 0 )
    {
      v15 = 0;
      v12 = v16[0];
      RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(1LL, a1, a2, a3, NCBAvailableEntries, v16[0], &v15);
      if ( RegisteredNCBEntriesForType >= 0 )
      {
        RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(2LL, a1, a2, a3, NCBAvailableEntries, v12, &v15);
        if ( RegisteredNCBEntriesForType >= 0 )
        {
          v13 = v15;
          v16[0] = 0LL;
          *a4 = v12;
          *a5 = v13;
        }
      }
      FreeRegisteredNCBEntries((LPVOID **)v16, NCBAvailableEntries);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)RegisteredNCBEntriesForType;
}
