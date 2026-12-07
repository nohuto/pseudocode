/*
 * XREFs of RtlpGetRegistryHandle
 * Callers:
 *     EtwpEnableAutoLoggerProvider
 *     ExpRefreshTimeZoneInformation
 *     PerfDiagpSaveActiveDCLLogFileName
 *     RtlCheckRegistryKey
 *     RtlCreateRegistryKey
 *     RtlDeleteRegistryValue
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     RtlpGetTimeZoneInfoHandle
 *     RtlpQueryRegistryValues
 *     RtlpUpdateDynamicTimeZones
 *     RtlWriteRegistryValue
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFormatCurrentUserKeyPath
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall RtlpGetRegistryHandle(int a1, const WCHAR *a2, char a3, HANDLE *a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rdi
  wchar_t *v11; // rcx
  NTSTATUS appended; // ebx
  NTSTATUS v13; // eax
  struct _KPRCB *v14; // r8
  wchar_t *Buffer; // rdx
  _GENERAL_LOOKASIDE *v16; // rcx
  _GENERAL_LOOKASIDE *L; // rdi
  UNICODE_STRING Destination; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING CurrentUserKeyPath; // [rsp+50h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF

  result = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  CurrentUserKeyPath = 0LL;
  if ( (a1 & 0x40000000) != 0 )
  {
    *a4 = (HANDLE)a2;
  }
  else
  {
    v8 = (unsigned int)a1;
    LODWORD(v8) = a1 & 0x7FFFFFFF;
    if ( a1 >= 0 )
    {
      v8 = (unsigned int)a1;
    }
    if ( (unsigned int)v8 >= 6 )
    {
      return 3221225485LL;
    }
    else
    {
      CurrentPrcb = KeGetCurrentPrcb();
      P = CurrentPrcb->PPLookasideList[8].P;
      ++P->TotalAllocates;
      v11 = (wchar_t *)RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( v11
        || (++P->AllocateMisses,
            L = CurrentPrcb->PPLookasideList[8].L,
            ++L->TotalAllocates,
            (v11 = (wchar_t *)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
        || (++L->AllocateMisses,
            (v11 = (wchar_t *)guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0LL) )
      {
        *(_DWORD *)v11 = CurrentPrcb->Number;
      }
      Destination.Buffer = v11;
      if ( v11 )
      {
        *(_DWORD *)&Destination.Length = 34340864;
        if ( !(_DWORD)v8 )
        {
          goto LABEL_9;
        }
        if ( (_DWORD)v8 == 5 && RtlFormatCurrentUserKeyPath(&CurrentUserKeyPath) >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(&Destination, &CurrentUserKeyPath);
          if ( CurrentUserKeyPath.Buffer )
          {
            ExFreePool(CurrentUserKeyPath.Buffer);
          }
        }
        else
        {
          appended = RtlAppendUnicodeToString(&Destination, (PCWSTR)RtlpRegistryPaths[v8]);
        }
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&Destination, L"\\");
          if ( appended >= 0 )
          {
LABEL_9:
            appended = RtlAppendUnicodeToString(&Destination, a2);
            if ( appended >= 0 )
            {
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &Destination;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( a3 )
              {
                v13 = ZwCreateKey(a4, 0x40000000u, &ObjectAttributes, 0, 0LL, 0, 0LL);
              }
              else
              {
                v13 = ZwOpenKey(a4, 0x82000000, &ObjectAttributes);
              }
              appended = v13;
            }
          }
        }
        v14 = KeGetCurrentPrcb();
        Buffer = Destination.Buffer;
        v16 = v14->PPLookasideList[8].P;
        ++v16->TotalFrees;
        if ( LOWORD(v16->ListHead.Alignment) < v16->Depth
          || (++v16->FreeMisses,
              v16 = v14->PPLookasideList[8].L,
              ++v16->TotalFrees,
              LOWORD(v16->ListHead.Alignment) < v16->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v16->ListHead, (PSLIST_ENTRY)Buffer);
        }
        else
        {
          ++v16->FreeMisses;
          guard_dispatch_icall_no_overrides((__int64)Buffer);
        }
        return (unsigned int)appended;
      }
      else
      {
        return 3221225495LL;
      }
    }
  }
  return result;
}
