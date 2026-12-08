/*
 * XREFs of PnpDisableDeviceInterfaces
 * Callers:
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoSetDeviceInterfaceState
 *     KeLeaveCriticalRegion
 *     memmove
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PnpDisableDeviceInterfaces(unsigned __int16 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _WORD *v3; // rsi
  __int64 v4; // rdx
  wchar_t *v5; // rdi
  unsigned __int64 v6; // rcx
  wchar_t *v7; // rax
  int MatchingFilteredDeviceInterfaceList; // ebx
  unsigned int v9; // ebp
  const WCHAR *i; // r14
  wchar_t *Pool2; // rax
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+10h] BYREF

  v14 = 0;
  DestinationString = 0LL;
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  if ( !a1 )
  {
    goto LABEL_30;
  }
  v4 = a1[1];
  if ( (unsigned __int16)v4 < 2u || (v5 = (wchar_t *)*((_QWORD *)a1 + 1)) == 0LL )
  {
    v5 = 0LL;
    goto LABEL_12;
  }
  v6 = *a1;
  if ( (unsigned __int16)v6 > (unsigned __int16)v4 )
  {
LABEL_30:
    MatchingFilteredDeviceInterfaceList = -1073741811;
    goto LABEL_26;
  }
  if ( !(_WORD)v6 )
  {
    if ( !*v5 )
    {
      goto LABEL_12;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
    v5 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0;
      goto LABEL_12;
    }
    goto LABEL_25;
  }
  if ( *v5
    && ((_WORD)v6 != (_WORD)v4 || v5[((unsigned __int64)*a1 >> 1) - 1])
    && (v6 > v4 - 2 || v5[(v6 >> 1) - 1] && v5[v6 >> 1]) )
  {
    v7 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v6 + 2, 'uspP');
    v5 = v7;
    if ( v7 )
    {
      memmove(v7, *((const void **)a1 + 1), *a1);
      v5[(unsigned __int64)*a1 >> 1] = 0;
      goto LABEL_12;
    }
LABEL_25:
    MatchingFilteredDeviceInterfaceList = -1073741670;
LABEL_26:
    v5 = 0LL;
    goto LABEL_27;
  }
LABEL_12:
  v14 = 4096;
  MatchingFilteredDeviceInterfaceList = -1073741789;
  v9 = 0;
  while ( MatchingFilteredDeviceInterfaceList == -1073741789 )
  {
    if ( v9 >= 5 )
    {
      goto LABEL_27;
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    v3 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v14, '  pP');
    if ( !v3 )
    {
      MatchingFilteredDeviceInterfaceList = -1073741670;
      goto LABEL_27;
    }
    MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                            *(__int64 *)&PiPnpRtlCtx,
                                            0LL,
                                            v5,
                                            1,
                                            0LL,
                                            0LL,
                                            v3,
                                            v14,
                                            &v14,
                                            0);
    ++v9;
  }
  if ( MatchingFilteredDeviceInterfaceList >= 0 )
  {
    for ( i = v3; *i; i += ((unsigned __int64)DestinationString.Length + 2) >> 1 )
    {
      MatchingFilteredDeviceInterfaceList = RtlInitUnicodeStringEx(&DestinationString, i);
      if ( MatchingFilteredDeviceInterfaceList >= 0 )
      {
        IoSetDeviceInterfaceState(&DestinationString, 0);
      }
    }
  }
LABEL_27:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  PnpUnicodeStringToWstrFree(v5, (PUNICODE_STRING)a1);
  return (unsigned int)MatchingFilteredDeviceInterfaceList;
}
