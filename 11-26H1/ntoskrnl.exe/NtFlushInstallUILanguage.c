/*
 * XREFs of NtFlushInstallUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     MigrateOOBELanguageToInstallationLanguage
 *     MUIInitializeResourceLock
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtFlushInstallUILanguage(LANGID InstallUILanguage, ULONG SetComittedFlag)
{
  int v3; // ebx
  KPROCESSOR_MODE PreviousMode; // dl
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v7; // ebx

  v3 = InstallUILanguage;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( PsUILanguageComitted )
  {
    return (unsigned __int16)PsInstallUILanguageId != v3 ? 0xC0000001 : 0;
  }
  if ( MUIRefreshCachedUILock
    || (result = MUIInitializeResourceLock((volatile signed __int64 *)&MUIRefreshCachedUILock),
        (unsigned int)result >> 30 != 3) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(MUIRefreshCachedUILock, 1u);
    if ( SetComittedFlag )
    {
      PsUILanguageComitted = 1;
    }
    if ( (_WORD)v3 == PsInstallUILanguageId )
    {
      v7 = 0;
    }
    else
    {
      PsInstallUILanguageId = v3;
      PsMachineUILanguageId = v3;
      v7 = MigrateOOBELanguageToInstallationLanguage();
    }
    ExReleaseResourceLite(MUIRefreshCachedUILock);
    KeLeaveCriticalRegion();
    return v7;
  }
  return result;
}
