/*
 * XREFs of NtfsIoPerfLogFileObjectInfo @ 0x140239BD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     RtlUnicodeStringPrintf @ 0x140035A40 (RtlUnicodeStringPrintf.c)
 *     McTemplateK0jmztzzzzzqjqtzqsqzr16iiqqxxqd_EtwWriteTransfer @ 0x140050DB0 (McTemplateK0jmztzzzzzqjqtzqsqzr16iiqqxxqd_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzxqsqzr17iizx_EtwWriteTransfer @ 0x140051180 (McTemplateK0jmztzzzzzqjqtzxqsqzr17iizx_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzxqsqzr17iizxqxxq_EtwWriteTransfer @ 0x14005152C (McTemplateK0jmztzzzzzqjqtzxqsqzr17iizxqxxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsMessageText @ 0x14023A070 (NtfsMessageText.c)
 *     FsLibIoFailureAddTableEntry @ 0x14023A0CC (FsLibIoFailureAddTableEntry.c)
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 */

void __fastcall NtfsIoPerfLogFileObjectInfo(__int64 a1)
{
  const char *ProcessImageFileName; // r14
  __int64 v3; // rdi
  ULONG_PTR v4; // rax
  _QWORD *v5; // r13
  void *v6; // rcx
  const wchar_t *v7; // r12
  __int64 v8; // r13
  int v9; // ecx
  __int64 v10; // r13
  __int64 v11; // rdx
  LONGLONG v12; // r8
  __int64 v13; // r14
  int v14; // eax
  const wchar_t *v15; // r13
  const wchar_t *v16; // rcx
  int v17; // ecx
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rcx
  const wchar_t *v20; // rcx
  const wchar_t *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  int v24; // r14d
  const wchar_t *v25; // r13
  const wchar_t *v26; // rcx
  int v27; // ecx
  const wchar_t *v28; // rcx
  const wchar_t *v29; // rcx
  const wchar_t *v30; // rcx
  const wchar_t *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r11
  int v34; // r11d
  const wchar_t *v35; // r13
  const wchar_t *v36; // rcx
  int v37; // ecx
  const wchar_t *v38; // rcx
  const wchar_t *v39; // rcx
  const wchar_t *v40; // rcx
  const wchar_t *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r11
  int v44; // r11d
  int SourceString; // [rsp+20h] [rbp-228h]
  int SourceStringa; // [rsp+20h] [rbp-228h]
  int v47; // [rsp+A8h] [rbp-1A0h]
  int v48; // [rsp+B0h] [rbp-198h]
  char v49; // [rsp+F0h] [rbp-158h] BYREF
  _BYTE v50[11]; // [rsp+F1h] [rbp-157h] BYREF
  int v51; // [rsp+FCh] [rbp-14Ch]
  _UNICODE_STRING StringIn; // [rsp+100h] [rbp-148h] BYREF
  __int16 v53; // [rsp+110h] [rbp-138h]
  const wchar_t *v54; // [rsp+118h] [rbp-130h]
  const wchar_t *v55; // [rsp+120h] [rbp-128h]
  const wchar_t *v56; // [rsp+128h] [rbp-120h]
  const wchar_t *v57; // [rsp+130h] [rbp-118h]
  const wchar_t *v58; // [rsp+138h] [rbp-110h]
  const wchar_t *v59; // [rsp+140h] [rbp-108h]
  int v60; // [rsp+148h] [rbp-100h]
  const char *v61; // [rsp+150h] [rbp-F8h]
  __int64 v62; // [rsp+158h] [rbp-F0h]
  const wchar_t *v63; // [rsp+160h] [rbp-E8h]
  void *v64; // [rsp+168h] [rbp-E0h]
  const wchar_t *v65; // [rsp+170h] [rbp-D8h]
  PEPROCESS Process; // [rsp+178h] [rbp-D0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+180h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+190h] [rbp-B8h]
  __int64 v69; // [rsp+198h] [rbp-B0h]
  __int64 v70; // [rsp+1A0h] [rbp-A8h]
  _QWORD *v71; // [rsp+1A8h] [rbp-A0h]
  void *v72; // [rsp+1B0h] [rbp-98h]
  _STRING DestinationString; // [rsp+1B8h] [rbp-90h] BYREF
  _BYTE v74[32]; // [rsp+1C8h] [rbp-80h] BYREF
  __int64 v75; // [rsp+1E8h] [rbp-60h]
  int v76[4]; // [rsp+1F0h] [rbp-58h] BYREF
  char v77; // [rsp+200h] [rbp-48h] BYREF

  v62 = a1;
  memset(v74, 0, sizeof(v74));
  v75 = 0LL;
  UnicodeString = 0LL;
  v49 = 0;
  Process = 0LL;
  ProcessImageFileName = byte_140065850;
  v61 = byte_140065850;
  *(_OWORD *)v76 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
  v50[0] = 0;
  v3 = *(_QWORD *)(a1 + 104);
  v70 = v3;
  v59 = (const wchar_t *)v3;
  *(_QWORD *)(a1 + 176) = a1 + 168;
  *(_QWORD *)(a1 + 168) = a1 + 168;
  *(_QWORD *)(a1 + 160) = a1 + 152;
  *(_QWORD *)(a1 + 152) = a1 + 152;
  NtfsMessageText(0x1F00u);
  v4 = NtfsInitializeTopLevelIrp((__int64)v74, 1, v3);
  NtfsUpdateIrpContextWithTopLevel(a1, v4);
  v5 = *(_QWORD **)(a1 + 112);
  Object = v5;
  v71 = v5;
  v6 = *(void **)(a1 + 632);
  v64 = v6;
  v72 = v6;
  v51 = *(_DWORD *)(a1 + 640);
  *(_DWORD *)&v50[3] = v51;
  v63 = *(const wchar_t **)(a1 + 576);
  v57 = v63;
  v60 = *(_DWORD *)(a1 + 600);
  *(_DWORD *)&v50[7] = v60;
  v65 = *(const wchar_t **)(a1 + 584);
  v56 = v65;
  *(_WORD *)&v50[1] = *(_WORD *)(a1 + 608);
  v53 = *(_WORD *)&v50[1];
  v54 = *(const wchar_t **)(a1 + 592);
  v55 = v54;
  v7 = *(const wchar_t **)(a1 + 616);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_DWORD *)(a1 + 640) = 0;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  if ( PsLookupProcessByProcessId(v6, &Process) >= 0 )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
    v61 = ProcessImageFileName;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  if ( v5
    && (v10 = v5[3]) != 0
    && (v69 = v10, v11 = *(_QWORD *)(v10 + 184), v7 = *(const wchar_t **)(v11 + 8), v58 = v7, (__int64)v54 > 0) )
  {
    NtfsAcquireSharedFcb(a1, v11, v10, 0);
    v12 = (__int64)v63 >> *(_BYTE *)(v3 + 488);
    v13 = (((__int64)v63 + *(unsigned int *)(v3 + 480) + (_QWORD)v54) >> *(_BYTE *)(v3 + 488)) - v12;
    if ( v10 == *(_QWORD *)(v3 + 192) )
    {
      *(_QWORD *)v76 = (__int64)v63 >> *(_BYTE *)(v3 + 488);
    }
    else
    {
      v14 = *(_DWORD *)(v10 + 512);
      if ( (v14 & 0x10000) == 0
        && (v14 & 0x1000000) == 0
        && (v14 & 0x40) == 0
        && (*(_DWORD *)(v10 + 200) & 8) == 0
        && !(unsigned __int8)NtfsLookupAllocation(a1, v10, v12, (LONGLONG *)v76, &v76[2]) )
      {
        *(_OWORD *)v76 = 0LL;
      }
      if ( *(__int64 *)&v76[2] < v13 )
        v13 = *(_QWORD *)&v76[2];
    }
    *(_QWORD *)&v76[2] = v13;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
    ProcessImageFileName = v61;
    v8 = (__int64)v54;
  }
  else
  {
    v8 = (__int64)v54;
  }
  StringIn.Buffer = (PWCH)&v77;
  *(_DWORD *)&StringIn.Length = 0x200000;
  if ( RtlUnicodeStringPrintf(&StringIn, L"%016I64X", v7) < 0 )
    StringIn.Length = 0;
  v9 = (_DWORD)v59 + 9472;
  if ( v60 == 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 10608));
    if ( (int)FsLibIoFailureAddTableEntry(v9, 0, (int)v76, v51, &DestinationString, &StringIn) >= 0 )
    {
      NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)&UnicodeString, &v49);
      if ( a1 )
      {
        LOWORD(SourceString) = 255;
        NtfsBuildPathNameForEventLog(a1, (int)v7, 0, 0, SourceString, &StringIn, (__int64)v50);
      }
      if ( v8 <= 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
        {
          v25 = (const wchar_t *)&word_140066E08;
          v26 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v3 + 6736) )
            v26 = *(const wchar_t **)(v3 + 6736);
          v59 = v26;
          *(_DWORD *)&v50[7] = (*(_DWORD *)(v3 + 28) >> 2) & 1;
          v27 = *(_DWORD *)(v3 + 6660);
          if ( (unsigned int)(v27 - 1) > 0x13 )
            v27 = 0;
          *(_DWORD *)&v50[3] = v27;
          v28 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v3 + 6720) )
            v28 = *(const wchar_t **)(v3 + 6720);
          v58 = v28;
          v29 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v3 + 6704) )
            v29 = *(const wchar_t **)(v3 + 6704);
          v57 = v29;
          v30 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v3 + 6688) )
            v30 = *(const wchar_t **)(v3 + 6688);
          v56 = v30;
          v31 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v3 + 6672) )
            v31 = *(const wchar_t **)(v3 + 6672);
          v55 = v31;
          if ( *(_QWORD *)(v3 + 7864) )
            v25 = *(const wchar_t **)(v3 + 7864);
          if ( (*(_DWORD *)(v3 + 4) & 0xC00) != 0x800
            && (v32 = *(_QWORD *)(v3 + 248)) != 0
            && (v33 = *(_QWORD *)(v32 + 16)) != 0 )
          {
            v34 = (*(_DWORD *)(v33 + 48) >> 8) & 1;
          }
          else
          {
            LOBYTE(v34) = 0;
          }
          McTemplateK0jmztzzzzzqjqtzxqsqzr17iizx_EtwWriteTransfer(
            *(_QWORD *)(IoPerfGlobalContext + 48LL * *(unsigned __int16 *)&v50[1] + 24),
            6LL * *(unsigned __int16 *)&v50[1],
            v3 + 7808,
            v3 + 7824,
            v3 + 8528,
            (const wchar_t *)UnicodeString.Buffer,
            v34,
            v25,
            v55,
            v56,
            v57,
            v58,
            v50[3],
            v3 + 7808,
            *(_DWORD *)(v3 + 6792),
            v50[7],
            v59,
            *(_QWORD *)(IoPerfGlobalContext + 48LL * *(unsigned __int16 *)&v50[1] + 24),
            (char)v64,
            v61,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v48,
            (char)v7,
            (&NtfsIoTypeStringMap)[*(unsigned __int16 *)&v50[1]],
            (char)v65);
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
      {
        v15 = (const wchar_t *)&word_140066E08;
        v16 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v3 + 6736) )
          v16 = *(const wchar_t **)(v3 + 6736);
        v59 = v16;
        *(_DWORD *)&v50[7] = (*(_DWORD *)(v3 + 28) >> 2) & 1;
        v17 = *(_DWORD *)(v3 + 6660);
        if ( (unsigned int)(v17 - 1) > 0x13 )
          v17 = 0;
        *(_DWORD *)&v50[3] = v17;
        v18 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v3 + 6720) )
          v18 = *(const wchar_t **)(v3 + 6720);
        v58 = v18;
        v19 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v3 + 6704) )
          v19 = *(const wchar_t **)(v3 + 6704);
        v57 = v19;
        v20 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v3 + 6688) )
          v20 = *(const wchar_t **)(v3 + 6688);
        v56 = v20;
        v21 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v3 + 6672) )
          v21 = *(const wchar_t **)(v3 + 6672);
        v55 = v21;
        if ( *(_QWORD *)(v3 + 7864) )
          v15 = *(const wchar_t **)(v3 + 7864);
        if ( (*(_DWORD *)(v3 + 4) & 0xC00) != 0x800
          && (v22 = *(_QWORD *)(v3 + 248)) != 0
          && (v23 = *(_QWORD *)(v22 + 16)) != 0 )
        {
          v24 = (*(_DWORD *)(v23 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v24) = 0;
        }
        McTemplateK0jmztzzzzzqjqtzxqsqzr17iizxqxxq_EtwWriteTransfer(
          *(_QWORD *)(IoPerfGlobalContext + 48LL * *(unsigned __int16 *)&v50[1] + 24),
          StringIn.Length >> 1,
          6LL * *(unsigned __int16 *)&v50[1],
          v3 + 7824,
          v3 + 8528,
          (const wchar_t *)UnicodeString.Buffer,
          v24,
          v15,
          v55,
          v56,
          v57,
          v58,
          v50[3],
          v3 + 7808,
          *(_DWORD *)(v3 + 6792),
          v50[7],
          v59,
          *(_QWORD *)(IoPerfGlobalContext + 48LL * *(unsigned __int16 *)&v50[1] + 24),
          (char)v64,
          v61,
          StringIn.Length >> 1,
          (__int64)StringIn.Buffer,
          v48,
          (char)v7,
          (&NtfsIoTypeStringMap)[*(unsigned __int16 *)&v50[1]],
          (char)v65,
          (char)v54,
          (char)v63,
          v76[0],
          v76[2]);
      }
    }
  }
  else if ( (int)FsLibIoFailureAddTableEntry(
                   v9,
                   (unsigned int)(*(_WORD *)&v50[1] != 3) + 1,
                   (int)v76,
                   v51,
                   &DestinationString,
                   &StringIn) >= 0 )
  {
    NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)&UnicodeString, &v49);
    if ( a1 )
    {
      LOWORD(SourceStringa) = 255;
      NtfsBuildPathNameForEventLog(a1, (int)v7, 0, 0, SourceStringa, &StringIn, (__int64)v50);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      v35 = (const wchar_t *)&word_140066E08;
      v36 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v3 + 6736) )
        v36 = *(const wchar_t **)(v3 + 6736);
      v59 = v36;
      *(_DWORD *)&v50[7] = (*(_DWORD *)(v3 + 28) >> 2) & 1;
      v37 = *(_DWORD *)(v3 + 6660);
      if ( (unsigned int)(v37 - 1) > 0x13 )
        v37 = 0;
      *(_DWORD *)&v50[3] = v37;
      v38 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v3 + 6720) )
        v38 = *(const wchar_t **)(v3 + 6720);
      v58 = v38;
      v39 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v3 + 6704) )
        v39 = *(const wchar_t **)(v3 + 6704);
      v57 = v39;
      v40 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v3 + 6688) )
        v40 = *(const wchar_t **)(v3 + 6688);
      v56 = v40;
      v41 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v3 + 6672) )
        v41 = *(const wchar_t **)(v3 + 6672);
      v55 = v41;
      if ( *(_QWORD *)(v3 + 7864) )
        v35 = *(const wchar_t **)(v3 + 7864);
      if ( (*(_DWORD *)(v3 + 4) & 0xC00) != 0x800
        && (v42 = *(_QWORD *)(v3 + 248)) != 0
        && (v43 = *(_QWORD *)(v42 + 16)) != 0 )
      {
        v44 = (*(_DWORD *)(v43 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v44) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzqsqzr16iiqqxxqd_EtwWriteTransfer(
        *(unsigned __int16 *)&v50[1],
        StringIn.Length >> 1,
        v3 + 7808,
        v3 + 7824,
        v3 + 8528,
        (const wchar_t *)UnicodeString.Buffer,
        v44,
        v35,
        v55,
        v56,
        v57,
        v58,
        v50[3],
        v3 + 7808,
        *(_DWORD *)(v3 + 6792),
        v50[7],
        v59,
        (char)v64,
        ProcessImageFileName,
        StringIn.Length >> 1,
        (__int64)StringIn.Buffer,
        v47,
        (char)v7,
        v50[1],
        (char)v54,
        (char)v63,
        v76[0],
        v76[2],
        v51);
    }
  }
  if ( v49 )
    RtlFreeUnicodeString(&UnicodeString);
  if ( v50[0] )
    ExFreePoolWithTag(StringIn.Buffer, 0);
  if ( Process )
    ObfDereferenceObject(Process);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
  if ( Object )
    ObfDereferenceObject(Object);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 284));
  _InterlockedDecrement(&dword_1400989E8);
  KeLeaveCriticalRegion();
}
