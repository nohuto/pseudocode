/*
 * XREFs of NtfsScrubDsmAction
 * Callers:
 *     NtfsScrubDataInternal
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        _IRP *a2,
        unsigned __int64 a3,
        __int64 a4,
        __m128i *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  NTSTATUS Status; // ebx
  _IRP *MasterIrp; // r12
  __m128i v12; // xmm1
  _QWORD *v13; // r15
  unsigned __int64 v14; // rdi
  char v15; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r9d
  const EVENT_DESCRIPTOR *v21; // rdx
  unsigned int Information; // r8d
  unsigned int v23; // r8d
  _IRP *v24; // rdx
  __int64 SystemBuffer_high; // r9
  unsigned __int64 *v26; // rcx
  int MdlAddress_high; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  __m128i v32; // [rsp+58h] [rbp-50h]
  unsigned __int64 v33; // [rsp+C0h] [rbp+18h]
  NTSTATUS v34; // [rsp+C8h] [rbp+20h] BYREF

  v33 = a3;
  Status = STATUS_INVALID_PARAMETER;
  v34 = 0;
  MasterIrp = 0LL;
  v12 = *a5;
  v13 = a6;
  *a6 = 0LL;
  *a7 = 0;
  v14 = _mm_srli_si128(v12, 8).m128i_u64[0];
  a6 = (_QWORD *)v12.m128i_i64[0];
  while ( 1 )
  {
    v15 = 0;
    if ( !v14 )
    {
      break;
    }
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_QWORD *)(a4 + 44) = 0LL;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(__m128i *)(a4 + 64) = v12;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    v17[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
    v17[-1].Context = (PVOID)a4;
    v17[-1].Control = 0;
    v17[-1].Control = 64;
    v17[-1].Control = -64;
    v17[-1].Control = -32;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    a2->AssociatedIrp.MasterIrp = (_IRP *)(a4 + 32);
    CurrentStackLocation[-1].Parameters.Read.Length = 88;
    CurrentStackLocation[-1].Parameters.Create.Options = 48;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v18 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 104) + 224LL),
            a2,
            *(_QWORD *)(a1 + 104),
            a3,
            0LL,
            &v34);
    Status = v18;
    if ( v18 < 0 )
    {
      v19 = *(unsigned int *)(a1 + 16);
      if ( (v19 & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v20 = v18;
      v21 = (const EVENT_DESCRIPTOR *)&fsctrl_c36570;
      goto LABEL_7;
    }
    Status = v34;
    if ( v34 == STATUS_PENDING )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      Status = a2->IoStatus.Status;
      v34 = Status;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    if ( Status < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v20 = Status;
      v21 = (const EVENT_DESCRIPTOR *)&fsctrl_c36604;
LABEL_7:
      McTemplateU0pd_EtwWriteTransfer(v19, v21, v33, v20);
      goto LABEL_45;
    }
    Information = -1;
    if ( a2->IoStatus.Information <= 0xFFFFFFFF )
    {
      Information = a2->IoStatus.Information;
    }
    if ( Information < 0x24 )
    {
      Status = STATUS_NOT_CAPABLE;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1216274;
        goto LABEL_20;
      }
LABEL_45:
      v15 = 1;
      break;
    }
    v24 = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&v24->Type != 36 )
    {
      Status = STATUS_NOT_CAPABLE;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_45;
      }
      v23 = 1216293;
      goto LABEL_20;
    }
    if ( *(_DWORD *)(&v24->Size + 1) != -2147483641 )
    {
      Status = STATUS_NOT_CAPABLE;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_45;
      }
      v23 = 1216302;
      goto LABEL_20;
    }
    SystemBuffer_high = HIDWORD(v24->AssociatedIrp.SystemBuffer);
    if ( (int)SystemBuffer_high + LODWORD(v24->ThreadListEntry.Flink) > Information )
    {
      Status = STATUS_NOT_CAPABLE;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_45;
      }
      v23 = 1216311;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000429, v23);
      goto LABEL_45;
    }
    v26 = (unsigned __int64 *)((char *)v24 + SystemBuffer_high);
    MdlAddress_high = HIDWORD(v24->MdlAddress);
    if ( MdlAddress_high < 0 )
    {
      *(_DWORD *)(a4 + 120) = MdlAddress_high;
    }
    *(_QWORD *)(a4 + 128) += v26[1];
    *(_QWORD *)(a4 + 136) += v26[2];
    if ( ((__int64)v24->MdlAddress & 0x20000000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 160);
      v29 = 2LL * *(unsigned __int16 *)(v28 + 4);
      if ( LODWORD(v24->ThreadListEntry.Flink) >= 0x30 )
      {
        *(_QWORD *)(v28 + 16LL * *(unsigned __int16 *)(v28 + 4) + 8) = v26[3];
        *(_QWORD *)(v28 + 8 * v29 + 16) = v26[4];
        ++*(_WORD *)(v28 + 4);
        ++*a7;
      }
    }
    v30 = *v26;
    if ( !*v26 )
    {
      *v13 = a5->m128i_i64[1];
      goto LABEL_45;
    }
    if ( v30 > v14 )
    {
      *v26 = v14;
      v30 = v14;
    }
    *v13 += v30;
    v14 -= *v26;
    v32.m128i_i64[1] = v14;
    a6 = (_QWORD *)((char *)a6 + *v26);
    v32.m128i_i64[0] = (__int64)a6;
    if ( SHIDWORD(v24->MdlAddress) < 0
      || v26[2]
      || *(_WORD *)(*(_QWORD *)(a4 + 160) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 160) + 6LL) )
    {
      v14 = 0LL;
      v32.m128i_i64[1] = 0LL;
    }
    a2->AssociatedIrp.MasterIrp = MasterIrp;
    v12 = v32;
    a3 = v33;
  }
  if ( v15 )
  {
    a2->AssociatedIrp.MasterIrp = MasterIrp;
  }
  if ( NtfsStatusDebugFlags
    && Status
    && Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(Status - 298) > 1
    && (unsigned int)Status < 0xFFFFFFED
    && Status != STATUS_MORE_PROCESSING_REQUIRED
    && (unsigned int)(Status + 2147483643) > 1
    && Status != STATUS_END_OF_FILE
    && Status != STATUS_PENDING
    && Status != STATUS_CANT_WAIT )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Status, 0x128FB4u);
  }
  return (unsigned int)Status;
}
