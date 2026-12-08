/*
 * XREFs of NtfsEncryptionKeyCtl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForEachVcb
 *     NtfsPrivilegeCheck
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, PIRP a2)
{
  _BYTE *InputBuffer; // rdi
  unsigned int v3; // r12d
  _KPROCESS *CurrentProcess; // rax
  unsigned int v7; // edi
  unsigned int v8; // r8d
  _IRP *MasterIrp; // r14
  ULONG Options; // edx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 MdlAddress_low; // r9
  int v14; // r8d
  unsigned int v15; // r8d
  __int64 InputBufferLength; // r15
  __int64 v17; // rax
  signed int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rax
  signed int v22; // ecx
  ULONG i; // r15d
  __int64 v25; // rax
  signed int v26; // ecx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  __int64 v31; // [rsp+100h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+6Fh] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v31 = 0LL;
  InputBuffer = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v3 = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  CurrentProcess = IoGetCurrentProcess();
  SeCaptureSubjectContextEx(0LL, CurrentProcess, &SubjectContext);
  if ( !NtfsPrivilegeCheck(7, &SubjectContext, a2->RequestorMode) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppww_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 248LL) + 32LL,
        &fsctrl_c45824,
        KeGetCurrentThread());
    }
    SeReleaseSubjectContext(&SubjectContext);
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12B30Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225484;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  SeReleaseSubjectContext(&SubjectContext);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x12B319u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225498;
    goto LABEL_105;
  }
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12B321u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225506;
    goto LABEL_105;
  }
  v11 = *(_DWORD *)&MasterIrp->Type;
  if ( *(_DWORD *)&MasterIrp->Type < 0x20u
    || (v12 = *(_DWORD *)(&MasterIrp->Size + 1), v12 < v11)
    || v12 > Options
    || (MdlAddress_low = LOWORD(MasterIrp->MdlAddress), (_WORD)MdlAddress_low)
    && (v14 = WORD1(MasterIrp->MdlAddress), (_WORD)v14)
    && ((unsigned int)MdlAddress_low < v11
     || (v15 = MdlAddress_low + v14, v15 < (unsigned int)MdlAddress_low)
     || v15 > v12)
    || (InputBufferLength = WORD1(MasterIrp->MdlAddress),
        (_DWORD)InputBufferLength != (_DWORD)InputBufferLength - (((_BYTE)InputBufferLength - 1) & 0xF) + 15) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B330u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225521;
    goto LABEL_105;
  }
  if ( (_WORD)InputBufferLength )
  {
    v3 = WORD1(MasterIrp->MdlAddress);
    InputBuffer = (char *)MasterIrp + MdlAddress_low;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    HIDWORD(v31) = ZwOpenFile(
                     &FileHandle,
                     0x100001u,
                     &ObjectAttributes,
                     &IoStatusBlock,
                     FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                     FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v31 < 0 )
    {
      v17 = (unsigned int)InputBufferLength;
      do
      {
        *InputBuffer++ = 0;
        --v17;
      }
      while ( v17 );
      v18 = HIDWORD(v31);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v31)
        && HIDWORD(v31) != 294
        && (unsigned int)(HIDWORD(v31) - 298) > 1
        && HIDWORD(v31) < 0xFFFFFFED
        && HIDWORD(v31) != -1073741802
        && (unsigned int)(HIDWORD(v31) + 2147483643) > 1
        && HIDWORD(v31) != -1073741807
        && HIDWORD(v31) != 259
        && HIDWORD(v31) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v31), 0x12B353u);
        v18 = HIDWORD(v31);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v18, a2 != 0LL, v18 >= 0);
      if ( !NtfsStatusDebugFlags )
      {
        return HIDWORD(v31);
      }
      v19 = HIDWORD(v31);
      if ( !HIDWORD(v31)
        || HIDWORD(v31) == 294
        || (unsigned int)(HIDWORD(v31) - 298) <= 1
        || HIDWORD(v31) >= 0xFFFFFFED
        || HIDWORD(v31) == -1073741802
        || (unsigned int)(HIDWORD(v31) + 2147483643) <= 1
        || HIDWORD(v31) == -1073741807
        || HIDWORD(v31) == 259
        || HIDWORD(v31) == -1073741608 )
      {
        return v19;
      }
      v20 = 1225556;
LABEL_79:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      return HIDWORD(v31);
    }
    HIDWORD(v31) = ZwDeviceIoControlFile(
                     FileHandle,
                     0LL,
                     0LL,
                     0LL,
                     &IoStatusBlock,
                     0x390012u,
                     InputBuffer,
                     InputBufferLength,
                     InputBuffer,
                     InputBufferLength);
    ZwClose(FileHandle);
    FileHandle = 0LL;
    if ( v31 < 0 )
    {
      v21 = InputBufferLength;
      do
      {
        *InputBuffer++ = 0;
        --v21;
      }
      while ( v21 );
      v22 = HIDWORD(v31);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v31)
        && HIDWORD(v31) != 294
        && (unsigned int)(HIDWORD(v31) - 298) > 1
        && HIDWORD(v31) < 0xFFFFFFED
        && HIDWORD(v31) != -1073741802
        && (unsigned int)(HIDWORD(v31) + 2147483643) > 1
        && HIDWORD(v31) != -1073741807
        && HIDWORD(v31) != 259
        && HIDWORD(v31) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v31), 0x12B368u);
        v22 = HIDWORD(v31);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v22, a2 != 0LL, v22 >= 0);
      if ( !NtfsStatusDebugFlags )
      {
        return HIDWORD(v31);
      }
      v19 = HIDWORD(v31);
      if ( !HIDWORD(v31)
        || HIDWORD(v31) == 294
        || (unsigned int)(HIDWORD(v31) - 298) <= 1
        || HIDWORD(v31) >= 0xFFFFFFED
        || HIDWORD(v31) == -1073741802
        || (unsigned int)(HIDWORD(v31) + 2147483643) <= 1
        || HIDWORD(v31) == -1073741807
        || HIDWORD(v31) == 259
        || HIDWORD(v31) == -1073741608 )
      {
        return v19;
      }
      v20 = 1225577;
      goto LABEL_79;
    }
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  HIDWORD(v31) = 0;
  for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
  {
    LODWORD(v31) = i;
    NtfsForEachVcb(
      a1,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64, __int64))NtfsEncryptionKeyCtlWalker,
      (__int64)&v31,
      HIDWORD(MasterIrp->MdlAddress) != 0 ? 4 : 0);
    if ( !i )
    {
      break;
    }
  }
  if ( InputBuffer && v3 )
  {
    v25 = v3;
    do
    {
      *InputBuffer++ = 0;
      --v25;
    }
    while ( v25 );
  }
  v26 = HIDWORD(v31);
  if ( NtfsStatusDebugFlags
    && HIDWORD(v31)
    && HIDWORD(v31) != 294
    && (unsigned int)(HIDWORD(v31) - 298) > 1
    && HIDWORD(v31) < 0xFFFFFFED
    && HIDWORD(v31) != -1073741802
    && (unsigned int)(HIDWORD(v31) + 2147483643) > 1
    && HIDWORD(v31) != -1073741807
    && HIDWORD(v31) != 259
    && HIDWORD(v31) != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v31), 0x12B38Du);
    v26 = HIDWORD(v31);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v26, a2 != 0LL, v26 >= 0);
  return HIDWORD(v31);
}
