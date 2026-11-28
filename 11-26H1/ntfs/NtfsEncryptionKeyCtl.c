/*
 * XREFs of NtfsEncryptionKeyCtl @ 0x1400D4938
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x14003FABC (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsPrivilegeCheck @ 0x1401D4A90 (NtfsPrivilegeCheck.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, __int64 a2)
{
  _BYTE *InputBuffer; // rdi
  unsigned int v3; // r12d
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v7; // r8
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // r9
  int v15; // r8d
  unsigned int v16; // r8d
  __int64 InputBufferLength; // r15
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  __int64 v22; // rax
  int v23; // ecx
  ULONG i; // r15d
  __int64 v26; // rax
  int v27; // ecx
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  __int64 v32; // [rsp+100h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+6Fh] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v32 = 0LL;
  InputBuffer = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v3 = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  CurrentProcess = IoGetCurrentProcess();
  SeCaptureSubjectContextEx(0LL, CurrentProcess, &SubjectContext);
  LOBYTE(v7) = *(_BYTE *)(a2 + 64);
  if ( !(unsigned __int8)NtfsPrivilegeCheck(7LL, &SubjectContext, v7) )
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
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12B30Bu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225484;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  SeReleaseSubjectContext(&SubjectContext);
  v10 = *(_QWORD *)(a2 + 24);
  if ( !v10 )
  {
    v8 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x12B319u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225498;
    goto LABEL_105;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v11 < 0x20 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12B321u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225506;
    goto LABEL_105;
  }
  v12 = *(_DWORD *)v10;
  if ( *(_DWORD *)v10 < 0x20u
    || (v13 = *(_DWORD *)(v10 + 4), v13 < v12)
    || v13 > v11
    || (v14 = *(unsigned __int16 *)(v10 + 8), (_WORD)v14)
    && (v15 = *(unsigned __int16 *)(v10 + 10), (_WORD)v15)
    && ((unsigned int)v14 < v12 || (v16 = v14 + v15, v16 < (unsigned int)v14) || v16 > v13)
    || (InputBufferLength = *(unsigned __int16 *)(v10 + 10),
        (_DWORD)InputBufferLength != (_DWORD)InputBufferLength - (((_BYTE)InputBufferLength - 1) & 0xF) + 15) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B330u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225521;
    goto LABEL_105;
  }
  if ( (_WORD)InputBufferLength )
  {
    v3 = *(unsigned __int16 *)(v10 + 10);
    InputBuffer = (_BYTE *)(v10 + v14);
    RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    HIDWORD(v32) = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    if ( v32 < 0 )
    {
      v18 = (unsigned int)InputBufferLength;
      do
      {
        *InputBuffer++ = 0;
        --v18;
      }
      while ( v18 );
      v19 = HIDWORD(v32);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v32)
        && HIDWORD(v32) != 294
        && (unsigned int)(HIDWORD(v32) - 298) > 1
        && HIDWORD(v32) < 0xFFFFFFED
        && HIDWORD(v32) != -1073741802
        && (unsigned int)(HIDWORD(v32) + 2147483643) > 1
        && HIDWORD(v32) != -1073741807
        && HIDWORD(v32) != 259
        && HIDWORD(v32) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 0x12B353u);
        v19 = HIDWORD(v32);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v19, a2 != 0, v19 >= 0);
      if ( !NtfsStatusDebugFlags )
        return HIDWORD(v32);
      v20 = HIDWORD(v32);
      if ( !HIDWORD(v32)
        || HIDWORD(v32) == 294
        || (unsigned int)(HIDWORD(v32) - 298) <= 1
        || HIDWORD(v32) >= 0xFFFFFFED
        || HIDWORD(v32) == -1073741802
        || (unsigned int)(HIDWORD(v32) + 2147483643) <= 1
        || HIDWORD(v32) == -1073741807
        || HIDWORD(v32) == 259
        || HIDWORD(v32) == -1073741608 )
      {
        return v20;
      }
      v21 = 1225556;
LABEL_79:
      NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
      return HIDWORD(v32);
    }
    HIDWORD(v32) = ZwDeviceIoControlFile(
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
    if ( v32 < 0 )
    {
      v22 = InputBufferLength;
      do
      {
        *InputBuffer++ = 0;
        --v22;
      }
      while ( v22 );
      v23 = HIDWORD(v32);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v32)
        && HIDWORD(v32) != 294
        && (unsigned int)(HIDWORD(v32) - 298) > 1
        && HIDWORD(v32) < 0xFFFFFFED
        && HIDWORD(v32) != -1073741802
        && (unsigned int)(HIDWORD(v32) + 2147483643) > 1
        && HIDWORD(v32) != -1073741807
        && HIDWORD(v32) != 259
        && HIDWORD(v32) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 0x12B368u);
        v23 = HIDWORD(v32);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0, v23 >= 0);
      if ( !NtfsStatusDebugFlags )
        return HIDWORD(v32);
      v20 = HIDWORD(v32);
      if ( !HIDWORD(v32)
        || HIDWORD(v32) == 294
        || (unsigned int)(HIDWORD(v32) - 298) <= 1
        || HIDWORD(v32) >= 0xFFFFFFED
        || HIDWORD(v32) == -1073741802
        || (unsigned int)(HIDWORD(v32) + 2147483643) <= 1
        || HIDWORD(v32) == -1073741807
        || HIDWORD(v32) == 259
        || HIDWORD(v32) == -1073741608 )
      {
        return v20;
      }
      v21 = 1225577;
      goto LABEL_79;
    }
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  HIDWORD(v32) = 0;
  for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
  {
    LODWORD(v32) = i;
    NtfsForEachVcb(
      a1,
      0,
      0,
      (unsigned int)NtfsEncryptionKeyCtlWalker,
      (__int64)&v32,
      *(_DWORD *)(v10 + 12) != 0 ? 4 : 0);
    if ( !i )
      break;
  }
  if ( InputBuffer && v3 )
  {
    v26 = v3;
    do
    {
      *InputBuffer++ = 0;
      --v26;
    }
    while ( v26 );
  }
  v27 = HIDWORD(v32);
  if ( NtfsStatusDebugFlags
    && HIDWORD(v32)
    && HIDWORD(v32) != 294
    && (unsigned int)(HIDWORD(v32) - 298) > 1
    && HIDWORD(v32) < 0xFFFFFFED
    && HIDWORD(v32) != -1073741802
    && (unsigned int)(HIDWORD(v32) + 2147483643) > 1
    && HIDWORD(v32) != -1073741807
    && HIDWORD(v32) != 259
    && HIDWORD(v32) != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 0x12B38Du);
    v27 = HIDWORD(v32);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v27, a2 != 0, v27 >= 0);
  return HIDWORD(v32);
}
