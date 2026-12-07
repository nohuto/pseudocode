/*
 * XREFs of IoConfigureCrashDump
 * Callers:
 *     IopCrashDumpPolicyChangeWnfCallback
 *     IopInitCrashDumpDuringSysInit
 *     NtSetSystemInformation
 *     PoBroadcastSystemState
 *     PoShutdownBugCheck
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopDisableCrashDump
 *     IopDumpTraceCrashDumpReconfiguration
 *     IopInitDumpCapsuleSupport
 *     IopInitializeCrashDump
 *     IopReadDumpRegistry
 *     IopRemoveDumpCapsuleSupport
 *     KiLeaveCriticalRegionUnsafe
 *     MmGetPageFileForCrashDump
 *     RtlGetHostNtSystemRoot
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall IoConfigureCrashDump(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // ebx
  struct _KTHREAD *CurrentThread; // rdi
  int v6; // ebx
  __int64 PageFileForCrashDump; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char *HostNtSystemRoot; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  UNICODE_STRING String2; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  WCHAR SourceString[16]; // [rsp+40h] [rbp-30h] BYREF

  DestinationString = 0LL;
  v4 = a1;
  String2 = 0LL;
  wcscpy(SourceString, L"C:\\pagefile.sys");
  if ( !(_BYTE)a2 )
  {
    IopReadDumpRegistry(a1, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      if ( ForceDumpDisabled || !AllowCrashDump )
      {
        v6 = -1073741637;
      }
      else
      {
        PageFileForCrashDump = MmGetPageFileForCrashDump(&String2, a2, a3, a4);
        if ( PageFileForCrashDump && RtlPrefixUnicodeString(&stru_14000C8D0, &String2, 1u) )
        {
          DestinationString.Buffer = String2.Buffer + 4;
          DestinationString.Length = String2.Length - 8;
          DestinationString.MaximumLength = String2.MaximumLength - 8;
        }
        else
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          HostNtSystemRoot = RtlGetHostNtSystemRoot(v9, v8, v10, v11);
          if ( *(_WORD *)HostNtSystemRoot )
          {
            *DestinationString.Buffer = **((_WORD **)HostNtSystemRoot + 1);
          }
        }
        ExAcquireResourceExclusiveLite(&IopCrashDumpLock, 1u);
        v6 = IopDisableCrashDump(v13);
        if ( v6 >= 0 )
        {
          String2 = DestinationString;
          if ( IopInitializeCrashDump(PageFileForCrashDump, &String2) )
          {
            IopRemoveDumpCapsuleSupport();
            v6 = 0;
          }
          else
          {
            if ( CapsuleDumpAllowed )
            {
              IopInitDumpCapsuleSupport();
            }
            v6 = -1073741823;
          }
        }
        ExReleaseResourceLite(&IopCrashDumpLock);
      }
      IopDumpTraceCrashDumpReconfiguration(v6);
    }
    else
    {
      v6 = -1073741808;
    }
  }
  else if ( ExAcquireResourceExclusiveLite(&IopCrashDumpLock, 1u) )
  {
    v6 = IopDisableCrashDump(v14);
    IopRemoveDumpCapsuleSupport();
    ExReleaseResourceLite(&IopCrashDumpLock);
  }
  else
  {
    v6 = -1073741823;
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return (unsigned int)v6;
}
