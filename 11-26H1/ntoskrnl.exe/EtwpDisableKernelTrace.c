/*
 * XREFs of EtwpDisableKernelTrace
 * Callers:
 *     EtwpEnableKernelTrace
 *     EtwpUpdateGlobalGroupMasks
 * Callees:
 *     AlpcUnregisterLogRoutine
 *     DbgSetDebugPrintCallback
 *     EtwpUpdateFileInfoDriverRegistration
 *     IoPerfReset
 *     KeCancelTimer2
 *     KeStopProfile
 *     ObDisableEtwReferenceTrace
 *     RtlInitUnicodeString
 *     WmiSetNetworkNotify
 *     WmiTraceRundownNotify
 *     ZwUnloadDriver
 */

void __fastcall EtwpDisableKernelTrace(_DWORD *a1, __int64 a2, __int64 *a3, int a4)
{
  _DWORD *v8; // rcx
  const signed __int32 *v9; // rcx
  const signed __int32 *v10; // rdx
  const signed __int32 *v11; // rcx
  const signed __int32 *v12; // rdx
  _DWORD *v13; // rdi
  unsigned int i; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF

  if ( !a2 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)a2 & 0x20000) != 0 )
  {
    CmpTraceRoutine = 0LL;
    CmpTraceTxrRoutine = 0LL;
  }
  if ( _bittest((const signed __int32 *)a2, 0x14u) )
  {
    AlpcUnregisterLogRoutine();
  }
  if ( (*(_DWORD *)a2 & 0x2000000) != 0 )
  {
    qword_140E02058 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)a2 & 0x4000000) != 0 )
  {
    qword_140E02050 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)a2 & 0x200) != 0 )
  {
    qword_140E02048 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    EtwpDiskIoNotifyRoutines = 0LL;
    qword_140E02038 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    qword_140E68918 = 0LL;
    goto LABEL_30;
  }
  if ( !a2 )
  {
LABEL_2:
    v8 = (_DWORD *)(a2 + 16);
    goto LABEL_3;
  }
LABEL_30:
  v8 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    qword_140E68920 = 0LL;
    goto LABEL_32;
  }
LABEL_3:
  if ( !a2 )
  {
LABEL_4:
    v9 = (const signed __int32 *)(a2 + 16);
    goto LABEL_5;
  }
LABEL_32:
  if ( (*v8 & 2) != 0 )
  {
    qword_140E68928 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_4;
  }
  if ( (*(_DWORD *)a2 & 0x200000) != 0 )
  {
    EtwpSplitIoNotifyRoutines = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_4;
  }
  if ( (*(_DWORD *)a2 & 0x10000) != 0 )
  {
    WmiSetNetworkNotify(0LL);
  }
  else if ( !a2 )
  {
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    IoPerfReset(1);
  }
  else if ( !a2 )
  {
    goto LABEL_4;
  }
  v9 = (const signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x400000) == 0 )
  {
LABEL_5:
    if ( !a2 )
    {
      goto LABEL_6;
    }
    goto LABEL_42;
  }
  qword_140E02018 = 0LL;
LABEL_42:
  if ( (*v9 & 0x80000) != 0 )
  {
    qword_140E02020 = 0LL;
    v10 = (const signed __int32 *)(a2 + 16);
    goto LABEL_44;
  }
LABEL_6:
  v10 = v9;
  if ( !a2 )
  {
    goto LABEL_7;
  }
LABEL_44:
  if ( !_bittest(v9, 0x14u) )
  {
LABEL_7:
    v11 = v10;
    if ( !a2 )
    {
      goto LABEL_8;
    }
    goto LABEL_46;
  }
  qword_140E02028 = 0LL;
  v11 = (const signed __int32 *)(a2 + 16);
LABEL_46:
  if ( (*v10 & 0x200000) != 0 )
  {
    qword_140E02030 = 0LL;
    v12 = (const signed __int32 *)(a2 + 16);
    goto LABEL_48;
  }
LABEL_8:
  v12 = v11;
  if ( !a2 )
  {
LABEL_9:
    v13 = (_DWORD *)(a2 + 4);
    goto LABEL_10;
  }
LABEL_48:
  if ( (*v11 & 0x1000000) != 0 )
  {
    qword_140E0ED00 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_9;
  }
  if ( (*v12 & 0x2000000) != 0 )
  {
    qword_140E0ED08 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x8000000) != 0 )
  {
    qword_140E0ED10 = 0LL;
  }
  else if ( !a2 )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)a2 & 0x40000) != 0 )
  {
    DbgSetDebugPrintCallback((PDEBUG_PRINT_CALLBACK)EtwpTraceDebugPrint, 0);
  }
  else if ( !a2 )
  {
    goto LABEL_9;
  }
  v13 = (_DWORD *)(a2 + 4);
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
LABEL_10:
    if ( !a2 )
    {
      goto LABEL_11;
    }
    goto LABEL_58;
  }
  KeStopProfile((ULONG_PTR)EtwpProfileObject);
LABEL_58:
  if ( (*v13 & 0x400) != 0 )
  {
    for ( i = 0; i < EtwpPmcProfile; ++i )
    {
      KeStopProfile((ULONG_PTR)qword_140F04428 + 616 * i);
    }
  }
  else if ( !a2 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x80u) != 0 )
  {
    ObDisableEtwReferenceTrace();
  }
  else if ( !a2 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x880000) != 0 && (!a1 || (a1[1] & 0x880000) == 0) )
  {
    KeCancelTimer2((_KTIMER2 *)&EtwpMemInfoTimer);
  }
LABEL_11:
  DestinationString = 0LL;
  if ( !a1 || (*a1 & 0x6000200) == 0 )
  {
    if ( dword_140E688F8 )
    {
      WmiTraceRundownNotify(*a3, a4);
      EtwpUpdateFileInfoDriverRegistration(0LL, v15, v16, v17);
      RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
      ZwUnloadDriver(&DestinationString);
      dword_140E688F8 = 0;
    }
  }
}
