/*
 * XREFs of ExpGetSystemFirmwareTableInformation
 * Callers:
 *     ExEnumerateSystemFirmwareTables
 *     ExGetSystemFirmwareTable
 *     ExpGetSystemFlushInformation
 *     ExpGetSystemPlatformBinary
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpFirmwareAccessAppContainerCheck
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PsIsProcessAppContainer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExpGetSystemFirmwareTableInformation(char *Source, char a2, unsigned int a3, _DWORD *a4)
{
  size_t v5; // r14
  _DWORD *v8; // rbx
  _DWORD *v9; // rsi
  int v10; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v12; // r14
  __int64 i; // rcx
  int v14; // eax
  _DWORD *Pool2; // rax
  PVOID P; // [rsp+30h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-78h] BYREF
  PVOID *p_P; // [rsp+60h] [rbp-58h]
  __int64 v20; // [rsp+68h] [rbp-50h]

  v5 = a3;
  v8 = 0LL;
  P = 0LL;
  if ( a3 < 0x10 )
  {
    *a4 = 16;
    v10 = -1073741820;
    goto LABEL_19;
  }
  if ( a2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, a3, 'TFRA');
    v8 = Pool2;
    P = Pool2;
    if ( !Pool2 )
    {
      v10 = -1073741670;
      goto LABEL_19;
    }
    RtlCopyFromUser(Pool2, Source, v5);
    v9 = v8;
    if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process)
      && (*v8 != 1381190978 || !ExpFirmwareAccessAppContainerCheck(0)) )
    {
      v10 = -1073741790;
      if ( (unsigned int)dword_140E06DB8 > 5 && tlgKeywordOn((__int64)&dword_140E06DB8, 0x200000000000LL) )
      {
        LODWORD(P) = *v8;
        p_P = &P;
        v20 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06DB8,
          (unsigned __int8 *)&dword_140057EA4,
          0LL,
          0LL,
          3u,
          &v18);
      }
      goto LABEL_19;
    }
  }
  else
  {
    v9 = Source;
  }
  v10 = 0;
  v9[3] = v5 - 16;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&ExpFirmwareTableResource, 1u);
  v12 = 0LL;
  for ( i = ExpFirmwareTableProviderListHead - 24;
        &ExpFirmwareTableProviderListHead != (__int64 *)(i + 24);
        i = *(_QWORD *)(i + 24) - 24LL )
  {
    if ( *(_DWORD *)i == *v9 )
    {
      v12 = *(_QWORD *)(i + 8);
      break;
    }
  }
  if ( v12 )
  {
    v10 = guard_dispatch_icall_no_overrides((__int64)v9);
  }
  ExReleaseResourceLite(&ExpFirmwareTableResource);
  KeLeaveCriticalRegion();
  if ( v12 )
  {
    if ( a2 )
    {
      if ( v10 >= 0 )
      {
        RtlCopyToUser(Source + 16, v8 + 4, (unsigned int)v8[3]);
      }
      if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741789 )
      {
        RtlWriteULongToUser((_DWORD *)Source + 3, v8[3]);
      }
      v14 = v8[3];
    }
    else
    {
      v14 = v9[3];
    }
    *a4 = v14 + 16;
  }
  else
  {
    v10 = -1073741822;
  }
LABEL_19:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'TFRA');
  }
  return (unsigned int)v10;
}
