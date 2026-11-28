/*
 * XREFs of PciTranslateBusAddress @ 0x14000F140
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciTranslateBusAddress(unsigned int a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4, __int64 a5)
{
  char v9; // bp
  _QWORD *v10; // rdx
  __int64 i; // rsi
  __int64 v13; // rax
  NTSTATUS v14; // edi
  __int64 v15; // rdi
  _RANGE_LIST_ITERATOR Iterator; // [rsp+30h] [rbp-48h] BYREF
  PRTL_RANGE Range; // [rsp+90h] [rbp+18h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v9 = 1;
  if ( KeGetCurrentIrql() >= 2u )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
             a1,
             a2,
             a3,
             a4,
             a5);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  v10 = *(_QWORD **)&PciSegmentList;
LABEL_3:
  if ( !v10 )
  {
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  for ( i = v10[2]; ; i = PciNextBusInSegment((_QWORD *)i) )
  {
    if ( !i )
    {
      v10 = (_QWORD *)*v10;
      goto LABEL_3;
    }
    if ( *(_DWORD *)(i + 324) == a2 )
      break;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(i + 176);
    if ( !v13 || (*(_DWORD *)(v13 + 916) & 4) == 0 )
      break;
    i = *(_QWORD *)(i + 136);
  }
  v14 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 32), 0LL, File, 1u, 0x20u);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  if ( v14 < 0 )
    return 0;
  if ( *(_DWORD *)(i + 4) != 1 )
    goto LABEL_27;
  if ( *a4 )
  {
    if ( *a4 != 1 )
    {
      if ( *a4 == 2 )
        goto LABEL_18;
      if ( *a4 != 3 )
      {
        if ( *a4 == 4 || *a4 == 6 )
          goto LABEL_18;
LABEL_29:
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 32), 0LL, 0x20u);
        return 0;
      }
    }
    v15 = *(_QWORD *)(i + 1072);
  }
  else
  {
LABEL_18:
    v15 = *(_QWORD *)(i + 1064);
  }
  if ( !v15 )
    goto LABEL_29;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(v15 + 8), Executive, 0, 0, 0LL);
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(v15 + 40), &Iterator, &Range);
  while ( Range )
  {
    if ( a3 > Range->Start )
    {
      if ( Range->End < a3 )
        goto LABEL_31;
    }
    else if ( a3 < Range->Start )
    {
      break;
    }
    if ( !Range->Owner )
    {
      v9 = 0;
      break;
    }
LABEL_31:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  KeSetEvent(*(PRKEVENT *)(v15 + 8), 0, 0);
  KeLeaveCriticalRegion();
LABEL_27:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 32), 0LL, 0x20u);
  if ( v9 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
             a1,
             a2,
             a3,
             a4,
             a5);
  return v9;
}
