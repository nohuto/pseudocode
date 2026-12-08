/*
 * XREFs of SeSecurityAttributePresent
 * Callers:
 *     EtwpApplyPackageIdFilter
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpQueryTokenPackageInfo
 *     ExpGetProcessInformation
 *     NtQueryInformationProcess
 *     PfpPrivSourceEnum
 *     PopEtGetProcessSidAndPackageIdentity
 *     PopPowerRequestCreateCommon
 *     PsQueryProcessAttributes
 *     PsQueryProcessAttributesByToken
 *     SepVerifyDesktopAppxPackageName
 * Callees:
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     ExAcquireFastResourceShared
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlEqualUnicodeString
 */

__int64 __fastcall SeSecurityAttributePresent(__int64 a1, const UNICODE_STRING *a2)
{
  char v4; // si
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v6; // rbx
  UCHAR ReservedLowFlags; // cl
  __int64 v8; // rbp
  __int64 *i; // rbx
  const void **v10; // rcx
  char v11; // al
  const void **j; // r14
  unsigned __int8 v13; // bl
  _OWORD *OwnerEntryForLegacyShim; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v17; // rdx

  v4 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = *(_ERESOURCE **)(a1 + 48);
    ReservedLowFlags = v6->ReservedLowFlags;
    if ( (ReservedLowFlags & 0x41) == 1 )
    {
      KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)v6, 0LL, 0LL);
    }
    if ( (ReservedLowFlags & 1) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v17 = KeGetCurrentThread();
      if ( CurrentIrql > 1u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
      }
      if ( (v17->ApcState.InProgressFlags & 2) != 0 )
      {
        KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
      }
      if ( !CurrentIrql && (v17->MiscFlags & 0x400) == 0 && !v17->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
      }
    }
    if ( (v6->ReservedLowFlags & 1) != 0 )
    {
      OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
      if ( !ExAcquireFastResourceShared((__int64 *)v6, (ULONG_PTR)OwnerEntryForLegacyShim, 1)
        || ExIsFastResourceHeldExclusive((ULONG_PTR)v6) )
      {
        ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
      }
    }
    else
    {
      ExpAcquireResourceSharedLite(v6, 1);
    }
    v4 = 1;
  }
  v8 = *(_QWORD *)(a1 + 776);
  for ( i = *(__int64 **)(v8 + 8); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(v8 + 8) )
    {
      for ( j = *(const void ***)(v8 + 32); j != (const void **)(v8 + 32); j = (const void **)*j )
      {
        if ( ((_DWORD)j[5] & 1) == 0 )
        {
          i = (__int64 *)(j - 2);
          if ( AuthzBasepEqualUnicodeString(j + 2, a2) )
          {
            goto LABEL_20;
          }
        }
      }
      goto LABEL_16;
    }
    v10 = (const void **)(i + 4);
    v11 = KeGetCurrentIrql() >= 2u
        ? AuthzBasepEqualUnicodeStringCaseSensitive(v10, a2)
        : RtlEqualUnicodeString((PCUNICODE_STRING)v10, a2, 1u);
    if ( v11 )
    {
      break;
    }
  }
LABEL_20:
  if ( !i )
  {
LABEL_16:
    v13 = 0;
    goto LABEL_17;
  }
  v13 = 1;
LABEL_17:
  if ( v4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return v13;
}
