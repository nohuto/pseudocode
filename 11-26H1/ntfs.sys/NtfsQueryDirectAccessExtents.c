/*
 * XREFs of NtfsQueryDirectAccessExtents
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsQueryDaxExtentsInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PFILE_OBJECT FileObject; // rbx
  unsigned __int64 FsContext; // r12
  _WORD *FsContext2; // rbx
  __int64 v8; // r15
  KPROCESSOR_MODE v9; // r8
  __int16 v10; // r12
  unsigned __int16 *v11; // r9
  __int64 v12; // rbx
  unsigned __int16 v13; // dx
  signed int DaxExtentsInternal; // ebx
  unsigned int v15; // r8d
  int v16; // eax
  unsigned int Length; // ebx
  _DWORD *v18; // rax
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  char v21[4]; // [rsp+80h] [rbp-78h] BYREF
  int v22; // [rsp+84h] [rbp-74h]
  signed int v23; // [rsp+88h] [rbp-70h]
  __int64 v24; // [rsp+90h] [rbp-68h]
  unsigned __int64 v25; // [rsp+98h] [rbp-60h]
  PIRP v26; // [rsp+A0h] [rbp-58h]
  PIRP v27; // [rsp+A8h] [rbp-50h]
  __int128 v28; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-38h]

  v24 = a1;
  v26 = a2;
  v27 = a2;
  v21[0] = 0;
  v28 = 0LL;
  v29 = 0LL;
  a2->IoStatus.Information = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 16) |= 0x20000000uLL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  v25 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    if ( FsContext2 )
    {
      v22 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v22 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v22 = 1;
  }
  v9 = NtfsEffectiveMode(a2);
  if ( v9 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v10 = FsContext2[52];
      }
      else
      {
        LOBYTE(v10) = 0;
      }
      v11 = (unsigned __int16 *)((unsigned __int64)(FsContext2 + 8) & -(__int64)(FsContext2 != 0LL));
      v12 = *(_QWORD *)(v8 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
      {
        v13 = 0;
      }
      McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        *v11 >> 1,
        &fsctrl_c44433,
        (__int64)KeGetCurrentThread(),
        v22,
        v8,
        *(_WORD *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v13 >> 1,
        v12 + 32,
        *(_QWORD *)(v25 + 184),
        *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL),
        *v11 >> 1,
        *((_QWORD *)v11 + 1),
        v10,
        v9);
    }
    DaxExtentsInternal = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12ADA2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1224099;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, DaxExtentsInternal, v15);
    }
  }
  else if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 )
  {
    v16 = *(_DWORD *)(FsContext + 512);
    if ( (v16 & 0x4000000) != 0 )
    {
      DaxExtentsInternal = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12ADCBu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1224140;
        goto LABEL_61;
      }
    }
    else if ( (v16 & 0x40) != 0 )
    {
      DaxExtentsInternal = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12ADD1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741533, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1224146;
        goto LABEL_61;
      }
    }
    else
    {
      if ( (v16 & 0x10000) != 0 )
      {
        DaxExtentsInternal = -1073741202;
      }
      else
      {
        DaxExtentsInternal = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      if ( DaxExtentsInternal >= 0 )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( CurrentStackLocation->Parameters.Create.Options < 0x18 || Length < 8 )
        {
          DaxExtentsInternal = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12ADF0u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v15 = 1224177;
            goto LABEL_61;
          }
        }
        else
        {
          v18 = NtfsMapUserBuffer(a2, 16);
          v21[0] = 1;
          Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
          v28 = *(_OWORD *)&Parameters->NamedPipeType;
          v29 = *(_QWORD *)&Parameters->InboundQuota;
          v21[0] = 0;
          DaxExtentsInternal = NtfsQueryDaxExtentsInternal(
                                 a1,
                                 CurrentStackLocation->FileObject,
                                 FsContext,
                                 (__int64 *)&v28,
                                 Length,
                                 v18,
                                 (__int64 *)&a2->IoStatus.Information,
                                 v21);
          v23 = DaxExtentsInternal;
          if ( NtfsStatusDebugFlags
            && DaxExtentsInternal
            && DaxExtentsInternal != 294
            && (unsigned int)(DaxExtentsInternal - 298) > 1
            && (unsigned int)DaxExtentsInternal < 0xFFFFFFED
            && DaxExtentsInternal != -1073741802
            && (unsigned int)(DaxExtentsInternal + 2147483643) > 1
            && DaxExtentsInternal != -1073741807
            && DaxExtentsInternal != 259
            && DaxExtentsInternal != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 0x12AE24u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, DaxExtentsInternal, v27 != 0LL, DaxExtentsInternal >= 0);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 0x12ADD7u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, DaxExtentsInternal, a2 != 0LL, DaxExtentsInternal >= 0);
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1224152;
          goto LABEL_61;
        }
      }
    }
  }
  else
  {
    DaxExtentsInternal = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12ADB9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1224122;
      goto LABEL_61;
    }
  }
  return (unsigned int)DaxExtentsInternal;
}
