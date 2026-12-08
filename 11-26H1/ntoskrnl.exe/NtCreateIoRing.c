/*
 * XREFs of NtCreateIoRing
 * Callers:
 *     DifNtCreateIoRingWrapper
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     IopAllocateAndLockMdl
 *     IopExceptionFilter
 *     KeInitializeEvent
 *     memset_0
 *     MmCreateSection
 *     MmMapViewInSessionSpace
 *     MmMapViewOfSection
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ProbeForRead
 *     ProbeForWrite
 *     PsGetProcessImageFileName
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateIoRing(
        PHANDLE IoRingHandle,
        ULONG CreateParametersLength,
        PVOID CreateParameters,
        ULONG OutputParametersLength,
        PVOID OutputParameters)
{
  SIZE_T v5; // r14
  KPROCESSOR_MODE v8; // si
  NTSTATUS Section; // edi
  __int64 ULong64FromUser; // rax
  unsigned int v11; // edx
  char v12; // r9
  unsigned int v13; // r8d
  char v14; // cl
  unsigned int v15; // edx
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rdx
  char *v18; // rdx
  const CHAR *v19; // r9
  const CHAR *v20; // r10
  _DWORD *v21; // r8
  int v23; // [rsp+20h] [rbp-248h]
  PVOID Object; // [rsp+50h] [rbp-218h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+58h] [rbp-210h]
  NTSTATUS v26; // [rsp+5Ch] [rbp-20Ch]
  unsigned __int64 v27; // [rsp+60h] [rbp-208h] BYREF
  int v28; // [rsp+68h] [rbp-200h] BYREF
  int v29; // [rsp+6Ch] [rbp-1FCh] BYREF
  int v30; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v31; // [rsp+74h] [rbp-1F4h] BYREF
  int v32; // [rsp+7Ch] [rbp-1ECh] BYREF
  int v33; // [rsp+80h] [rbp-1E8h] BYREF
  int v34; // [rsp+84h] [rbp-1E4h] BYREF
  int v35; // [rsp+88h] [rbp-1E0h] BYREF
  unsigned __int64 v36; // [rsp+90h] [rbp-1D8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-1D0h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-1C0h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-1B8h] BYREF
  _QWORD v41[4]; // [rsp+B8h] [rbp-1B0h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-190h]
  __int128 Destination; // [rsp+E8h] [rbp-180h] BYREF
  int v44; // [rsp+F8h] [rbp-170h]
  struct _EVENT_DATA_DESCRIPTOR v45; // [rsp+100h] [rbp-168h] BYREF
  __int64 *v46; // [rsp+120h] [rbp-148h]
  __int64 v47; // [rsp+128h] [rbp-140h]
  _BYTE v48[16]; // [rsp+130h] [rbp-138h] BYREF
  _BYTE v49[16]; // [rsp+140h] [rbp-128h] BYREF
  int *v50; // [rsp+150h] [rbp-118h]
  __int64 v51; // [rsp+158h] [rbp-110h]
  int *v52; // [rsp+160h] [rbp-108h]
  __int64 v53; // [rsp+168h] [rbp-100h]
  int *v54; // [rsp+170h] [rbp-F8h]
  __int64 v55; // [rsp+178h] [rbp-F0h]
  __int64 *v56; // [rsp+180h] [rbp-E8h]
  __int64 v57; // [rsp+188h] [rbp-E0h]
  char *v58; // [rsp+190h] [rbp-D8h]
  __int64 v59; // [rsp+198h] [rbp-D0h]
  int *v60; // [rsp+1A0h] [rbp-C8h]
  __int64 v61; // [rsp+1A8h] [rbp-C0h]
  int *v62; // [rsp+1B0h] [rbp-B8h]
  __int64 v63; // [rsp+1B8h] [rbp-B0h]
  int *v64; // [rsp+1C0h] [rbp-A8h]
  __int64 v65; // [rsp+1C8h] [rbp-A0h]
  int *v66; // [rsp+1D0h] [rbp-98h]
  __int64 v67; // [rsp+1D8h] [rbp-90h]
  unsigned __int64 *v68; // [rsp+1E0h] [rbp-88h]
  __int64 v69; // [rsp+1E8h] [rbp-80h]
  __int64 *v70; // [rsp+1F0h] [rbp-78h]
  __int64 v71; // [rsp+1F8h] [rbp-70h]
  unsigned __int64 *v72; // [rsp+200h] [rbp-68h]
  __int64 v73; // [rsp+208h] [rbp-60h]
  __int64 *v74; // [rsp+210h] [rbp-58h]
  __int64 v75; // [rsp+218h] [rbp-50h]

  v5 = OutputParametersLength;
  v26 = 0;
  v8 = KeGetCurrentThread()->PreviousMode;
  Destination = 0LL;
  v44 = 0;
  Object = 0LL;
  if ( CreateParametersLength < 0x14 )
  {
    Section = STATUS_INVALID_PARAMETER_2;
    goto LABEL_52;
  }
  PreviousMode = v8;
  if ( OutputParametersLength < 0x30 )
  {
    Section = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_52;
  }
  if ( v8 )
  {
    ProbeForRead(CreateParameters, CreateParametersLength, 1u);
    ULong64FromUser = RtlReadULong64FromUser((__int64)IoRingHandle);
    RtlWriteULong64ToUser(IoRingHandle, ULong64FromUser);
    ProbeForWrite(OutputParameters, v5, 1u);
    RtlCopyFromUser(&Destination, CreateParameters, 0x14uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, CreateParameters, 0x14uLL);
  }
  if ( (unsigned int)(Destination - 1) > 0x18F )
  {
    Section = STATUS_IORING_VERSION_NOT_SUPPORTED;
    goto LABEL_52;
  }
  v11 = DWORD1(Destination);
  if ( !DWORD1(Destination) )
  {
    v11 = 32;
LABEL_11:
    v12 = -1;
    goto LABEL_12;
  }
  if ( DWORD1(Destination) < 8 )
  {
    v11 = 8;
    goto LABEL_11;
  }
  if ( DWORD1(Destination) > 0x10000 )
  {
    Section = STATUS_IORING_SUBMISSION_QUEUE_TOO_BIG;
    goto LABEL_52;
  }
  if ( ((DWORD1(Destination) - 1) & DWORD1(Destination)) == 0 )
  {
    goto LABEL_11;
  }
  v12 = -1;
  v14 = -1;
  do
  {
    ++v14;
    v11 >>= 1;
  }
  while ( v11 );
  v11 = 1 << (v14 + 1);
LABEL_12:
  DWORD1(Destination) = v11;
  v13 = DWORD2(Destination);
  if ( DWORD2(Destination) > 0x20000 )
  {
    Section = STATUS_IORING_COMPLETION_QUEUE_TOO_BIG;
    goto LABEL_52;
  }
  v15 = 2 * v11;
  if ( DWORD2(Destination) <= v15 )
  {
    DWORD2(Destination) = v15;
  }
  else
  {
    if ( ((DWORD2(Destination) - 1) & DWORD2(Destination)) != 0 )
    {
      if ( DWORD2(Destination) )
      {
        do
        {
          ++v12;
          v13 >>= 1;
        }
        while ( v13 );
      }
      v13 = 1 << (v12 + 1);
    }
    DWORD2(Destination) = v13;
  }
  if ( HIDWORD(Destination) )
  {
    Section = STATUS_IORING_REQUIRED_FLAG_NOT_SUPPORTED;
    goto LABEL_52;
  }
  v41[0] = 48LL;
  memset(&v41[1], 0, 24);
  v42 = 0LL;
  Section = ObCreateObjectEx(0, IoRingObjectType, v41, v8, v23, 208, 0, 0, &Object, 0LL);
  if ( Section < 0 )
  {
    goto LABEL_47;
  }
  memset_0(Object, 0, 0xD0uLL);
  *(_WORD *)Object = 14;
  *((_WORD *)Object + 1) = 208;
  *((_DWORD *)Object + 2) = Destination;
  *((_DWORD *)Object + 5) = DWORD1(Destination);
  *((_DWORD *)Object + 7) = DWORD2(Destination);
  *((_DWORD *)Object + 3) = HIDWORD(Destination);
  *((_DWORD *)Object + 4) = 0;
  *((_DWORD *)Object + 6) = DWORD1(Destination) - 1;
  *((_DWORD *)Object + 8) = DWORD2(Destination) - 1;
  *((_QWORD *)Object + 13) = 0LL;
  KeInitializeEvent((PRKEVENT)((char *)Object + 136), SynchronizationEvent, 0);
  v16 = (((unsigned __int64)DWORD1(Destination) << 6) + 87) & 0xFFFFFFFFFFFFFFF8uLL;
  v27 = ((((unsigned __int64)DWORD1(Destination) << 6) + 87) & 0xFFFFFFFFFFFFFFD8uLL | 0x20)
      + 24LL * DWORD2(Destination);
  Section = MmCreateSection((_QWORD *)Object + 7, 6LL, 0LL, (__int64 *)&v27, 4, 0x8000000u, 0LL, 0LL);
  if ( Section < 0 )
  {
    goto LABEL_47;
  }
  Section = MmMapViewInSessionSpace(*((PVOID *)Object + 7), (PVOID *)Object + 8, (PSIZE_T)Object + 11);
  if ( Section < 0 )
  {
    goto LABEL_47;
  }
  Section = IopAllocateAndLockMdl(
              (void *)(v16 + *((_QWORD *)Object + 8)),
              *((_DWORD *)Object + 22) - (int)v16,
              0,
              (__int64)Object + 72,
              (struct _MDL **)Object + 9,
              (_QWORD *)Object + 10);
  if ( Section < 0 )
  {
    goto LABEL_47;
  }
  if ( v8 )
  {
    v36 = 0LL;
    v37 = 0LL;
    v27 = 0LL;
    Section = MmMapViewOfSection(
                *((_QWORD *)Object + 7),
                (__int64)KeGetCurrentThread()->ApcState.Process,
                &v27,
                0LL,
                0LL,
                &v36,
                &v37,
                1,
                0,
                4);
    if ( Section < 0 )
    {
      goto LABEL_47;
    }
    v17 = v27 + v16;
    *((_QWORD *)Object + 5) = v27;
    *((_QWORD *)Object + 6) = v17;
  }
  Handle = 0LL;
  Section = ObInsertObjectEx(Object, 0LL, 0, 1, 0, (__int64)&Object, (__int64 *)&Handle);
  v26 = Section;
  if ( Section >= 0 )
  {
    if ( v8 )
    {
      RtlWriteULong64ToUser(IoRingHandle, (__int64)Handle);
    }
    else
    {
      *IoRingHandle = Handle;
    }
    v18 = (char *)Object + 8;
    if ( v8 )
    {
      RtlCopyToUser(OutputParameters, v18, 0x30uLL);
    }
    else
    {
      RtlCopyVolatileMemory(OutputParameters, v18, 0x30uLL);
    }
  }
  else
  {
    Object = 0LL;
  }
LABEL_47:
  if ( Section >= 0 )
  {
    if ( Object )
    {
      PsGetProcessImageFileName((__int64)KeGetCurrentThread()->ApcState.Process);
      if ( (unsigned int)dword_140E06D48 > 5 && tlgKeywordOn((__int64)&dword_140E06D48, 0x400000000000LL) )
      {
        v39 = 1LL;
        v46 = &v39;
        v47 = 8LL;
        tlgCreate1Sz_char((__int64)v48, v19);
        tlgCreate1Sz_char((__int64)v49, v20);
        v28 = Destination;
        v50 = &v28;
        v51 = 4LL;
        v29 = HIDWORD(Destination);
        v52 = &v29;
        v53 = 4LL;
        v30 = v44;
        v54 = &v30;
        v55 = 4LL;
        v31 = *(_QWORD *)((char *)&Destination + 4);
        v56 = &v31;
        v57 = 4LL;
        v58 = (char *)&v31 + 4;
        v59 = 4LL;
        v32 = v21[2];
        v60 = &v32;
        v61 = 4LL;
        v33 = v21[3];
        v62 = &v33;
        v63 = 4LL;
        v34 = v21[4];
        v64 = &v34;
        v65 = 4LL;
        v35 = v21[5];
        v66 = &v35;
        v67 = 4LL;
        LODWORD(v36) = v21[6];
        v68 = &v36;
        v69 = 4LL;
        LODWORD(v37) = v21[7];
        v70 = &v37;
        v71 = 4LL;
        LODWORD(v27) = v21[8];
        v72 = &v27;
        v73 = 4LL;
        v40 = 0x1000000LL;
        v74 = &v40;
        v75 = 8LL;
        tlgWriteAgg(
          (__int64)&dword_140E06D48,
          (unsigned __int8 *)&word_14004863A,
          (__int64)v21,
          0x12u,
          (unsigned __int8 *)&v45);
      }
    }
  }
LABEL_52:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return Section;
}
