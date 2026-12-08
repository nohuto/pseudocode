/*
 * XREFs of NtfsRepairCopies
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 *     memmove
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRepairCopiesInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsRepairCopies(char *Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _FILE_OBJECT *FileObject; // r12
  int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // r8d
  unsigned int v10; // r8d
  unsigned int *v11; // r9
  unsigned int v12; // edx
  char v13; // r12
  unsigned int Options; // eax
  unsigned int Length; // r14d
  _IRP *MasterIrp; // rsi
  unsigned int IrpCount; // r8d
  unsigned int v18; // r11d
  __int64 v19; // rcx
  unsigned int v20; // r10d
  unsigned __int64 v21; // r14
  int v22; // ecx
  ULONG v23; // r13d
  unsigned int v24; // ecx
  int v25; // eax
  int v26; // eax
  unsigned int *PoolWithTag; // r15
  __int64 v28; // [rsp+60h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  unsigned int *v30; // [rsp+C8h] [rbp+10h] BYREF
  unsigned __int64 v31; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+20h] BYREF

  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  memset(&Event, 0, sizeof(Event));
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v6 = NtfsDecodeFileObject((__int64)Context, FileObject, &v30, (_IO_STATUS_BLOCK *)&v28, &v31, &v32, 0);
  if ( v6 == 3 )
  {
    v7 = -1073740676;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 0x129005u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1216518;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v6 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12900Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216524;
    goto LABEL_131;
  }
  v11 = v30;
  v12 = v30[1699];
  if ( v12 < 2 )
  {
    v7 = -1073740679;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000479, 0x129015u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740679, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1216534;
    goto LABEL_6;
  }
  v13 = (FileObject->Flags & 2) != 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Options < 0x1C )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12902Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216556;
    goto LABEL_131;
  }
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 32 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x129033u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216564;
    goto LABEL_131;
  }
  IrpCount = MasterIrp->AssociatedIrp.IrpCount;
  if ( !IrpCount )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x129039u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216570;
    goto LABEL_131;
  }
  if ( (Options - 28) >> 2 < IrpCount )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x129040u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216577;
    goto LABEL_131;
  }
  if ( !MasterIrp->Flags )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12904Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216587;
    goto LABEL_131;
  }
  v18 = *(&MasterIrp->Flags + 1);
  if ( v18 >= v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x129054u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216597;
    goto LABEL_131;
  }
  if ( IrpCount < v12 )
  {
    LODWORD(v19) = 0;
    do
    {
      v20 = *((_DWORD *)&MasterIrp->AssociatedIrp.SystemBuffer + (unsigned int)v19 + 1);
      if ( v20 == v18 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x129067u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1216616;
          goto LABEL_131;
        }
        return 3221225485LL;
      }
      if ( v20 >= v12 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x129071u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1216626;
          goto LABEL_131;
        }
        return 3221225485LL;
      }
      v19 = (unsigned int)(v19 + 1);
    }
    while ( (unsigned int)v19 < IrpCount );
    if ( Length < 0x10 )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x12907Cu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216637;
        goto LABEL_6;
      }
      return v7;
    }
    if ( (v30[1] & 0xA000021) != 1 )
    {
      Irp->IoStatus.Information = 0LL;
      v19 = v11[1];
      if ( (v19 & 0x20) != 0 )
      {
        v7 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0x129090u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741431, Irp != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216657;
          goto LABEL_6;
        }
        return v7;
      }
      if ( (v19 & 0x8000001) != 1 )
      {
        v7 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x12909Bu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, Irp != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216668;
          goto LABEL_6;
        }
        return v7;
      }
      if ( (v19 & 0x2000000) != 0 )
      {
        v7 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x1290A4u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, Irp != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216677;
          goto LABEL_6;
        }
        return v7;
      }
    }
    v21 = v31;
    if ( (*(_DWORD *)(v31 + 512) & 0x1000000) != 0 )
    {
      Irp->IoStatus.Information = 0LL;
      v7 = -1073741816;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x1290B0u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216689;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *(_QWORD *)(v31 + 528) )
    {
      if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v19, &fsctrl_c37052, v31);
      }
      v7 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x1290C3u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216708;
        goto LABEL_6;
      }
      return v7;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v22 = 4 * MasterIrp->AssociatedIrp.IrpCount;
    v23 = ((v22 + 15) & 0xFFFFFFF8) + 48;
    v24 = (v22 + 35) & 0xFFFFFFF8;
    v25 = 56;
    if ( v23 > 0x38 )
    {
      v25 = v23;
    }
    if ( v24 + v25 < v24 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1290E5u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1216742;
        goto LABEL_131;
      }
      return 3221225485LL;
    }
    v26 = 56;
    if ( v23 > 0x38 )
    {
      v26 = v23;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v24 + v26, 'fFtN');
    v30 = PoolWithTag;
    memmove(PoolWithTag, MasterIrp, 4LL * (unsigned int)MasterIrp->AssociatedIrp.IrpCount + 28);
    v7 = NtfsRepairCopiesInternal(
           Context,
           Irp,
           v32,
           v21,
           v13,
           (__int64)PoolWithTag,
           (__int64)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
           v23,
           56,
           (__int64)Irp->AssociatedIrp.MasterIrp,
           &Event);
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags
      && v7
      && v7 != 294
      && v7 - 298 > 1
      && v7 < 0xFFFFFFED
      && v7 != -1073741802
      && v7 + 2147483643 > 1
      && v7 != -1073741807
      && v7 != 259
      && v7 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v7, 0x129126u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v7, Irp != 0LL, (v7 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags
      && v7
      && v7 != 294
      && v7 - 298 > 1
      && v7 < 0xFFFFFFED
      && v7 != -1073741802
      && v7 + 2147483643 > 1
      && v7 != -1073741807
      && v7 != 259
      && v7 != -1073741608 )
    {
      v8 = 1216808;
      goto LABEL_6;
    }
    return v7;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12905Bu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1216604;
LABEL_131:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
  }
  return 3221225485LL;
}
