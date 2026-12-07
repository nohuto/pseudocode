/*
 * XREFs of CmCreateKey
 * Callers:
 *     CmCreateKeyCallout
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAcquireShutdownRundown
 *     CmpAllocateParseContext
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCaptureUnicodeStringBuffer
 *     CmpDoesBufferRequireCapturing
 *     CmpFreeParseContext
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     MmIsUserAddress
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall CmCreateKey(
        HANDLE *a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        unsigned int *a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  ULONG_PTR v8; // r15
  struct _PRIVILEGE_SET *v9; // rbx
  struct _PRIVILEGE_SET *v10; // r12
  __int64 v11; // r14
  char v12; // r13
  int PreviousMode; // eax
  int v14; // ebx
  __int64 *v15; // r15
  unsigned int ULongFromUser; // edi
  __int64 ULong64FromUser; // rcx
  int v18; // edi
  unsigned int *v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  __int64 v23; // rcx
  volatile void **v24; // rdi
  int v25; // r15d
  volatile void *v26; // rdx
  struct _PRIVILEGE_SET *v27; // rax
  volatile void *v28; // r15
  _OWORD *ParseContext; // rax
  POBJECT_TYPE *v30; // rdi
  _EJOB *CurrentSilo; // rax
  int v32; // eax
  __int64 v34; // rcx
  char v35; // [rsp+42h] [rbp-1A6h]
  char v36; // [rsp+44h] [rbp-1A4h]
  PPRIVILEGE_SET Privileges; // [rsp+48h] [rbp-1A0h]
  int v38; // [rsp+54h] [rbp-194h]
  volatile void *Source[2]; // [rsp+58h] [rbp-190h] BYREF
  PVOID Object; // [rsp+68h] [rbp-180h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-178h] BYREF
  HANDLE *v42; // [rsp+78h] [rbp-170h]
  __int128 v43; // [rsp+80h] [rbp-168h] BYREF
  int v44; // [rsp+98h] [rbp-150h]
  volatile void *v45; // [rsp+A8h] [rbp-140h]
  unsigned int *v46; // [rsp+B0h] [rbp-138h]
  struct _PRIVILEGE_SET *v47; // [rsp+B8h] [rbp-130h]
  __int64 v48; // [rsp+C0h] [rbp-128h]
  HANDLE *v49; // [rsp+C8h] [rbp-120h]
  ULONG_PTR v50; // [rsp+D0h] [rbp-118h]
  __int64 v51; // [rsp+D8h] [rbp-110h]
  __int64 v52; // [rsp+E0h] [rbp-108h]
  __int128 v53; // [rsp+E8h] [rbp-100h]
  unsigned int v54; // [rsp+F8h] [rbp-F0h]
  int v55; // [rsp+FCh] [rbp-ECh]
  __int128 v56; // [rsp+108h] [rbp-E0h]
  __int128 v57; // [rsp+118h] [rbp-D0h]
  int v58; // [rsp+128h] [rbp-C0h]
  int v59; // [rsp+12Ch] [rbp-BCh]
  __int128 Destination; // [rsp+138h] [rbp-B0h] BYREF
  __int128 v61; // [rsp+148h] [rbp-A0h]
  __int128 v62; // [rsp+158h] [rbp-90h]
  __int16 v63; // [rsp+16Ah] [rbp-7Eh]
  __int64 v64; // [rsp+170h] [rbp-78h]
  __int16 v65; // [rsp+17Ah] [rbp-6Eh]
  volatile void *v66; // [rsp+180h] [rbp-68h]
  unsigned __int64 v67[4]; // [rsp+188h] [rbp-60h] BYREF

  v8 = a3;
  v45 = (volatile void *)a3;
  v38 = a2;
  v42 = a1;
  v49 = a1;
  v44 = a2;
  v50 = a3;
  v46 = a7;
  Handle = 0LL;
  Destination = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  *(_OWORD *)Source = 0LL;
  v43 = 0LL;
  v9 = 0LL;
  Privileges = 0LL;
  v10 = 0LL;
  v47 = 0LL;
  memset(v67, 0, sizeof(v67));
  v48 = 0LL;
  v36 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v67, 0x20000u);
    v36 = 1;
  }
  v11 = 0LL;
  v12 = CmpAcquireShutdownRundown(a1, a2, a3);
  if ( v12 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v35 = PreviousMode;
    v14 = PreviousMode;
    if ( a5 )
    {
      v15 = (__int64 *)(a5 + 2);
      if ( (_BYTE)PreviousMode )
      {
        ULongFromUser = RtlReadULongFromUser(a5);
        v51 = ULongFromUser;
        ULong64FromUser = RtlReadULong64FromUser((__int64)v15);
        v52 = ULong64FromUser;
      }
      else
      {
        v53 = 0LL;
        ULongFromUser = *a5;
        LODWORD(v53) = *a5;
        ULong64FromUser = *v15;
        *((_QWORD *)&v53 + 1) = *v15;
      }
      v55 = 0;
      v54 = ULongFromUser;
      v63 = ULongFromUser;
      if ( !(_WORD)ULongFromUser )
      {
        ULong64FromUser = 0LL;
      }
      v64 = ULong64FromUser;
      if ( (ULongFromUser & 1) != 0 )
      {
        v18 = -1073741811;
      }
      else
      {
        LOWORD(v43) = ULongFromUser;
        WORD1(v43) = ULongFromUser;
        DWORD1(v43) = 0;
        *((_QWORD *)&v43 + 1) = ULong64FromUser;
        v18 = 0;
      }
      if ( v18 < 0 )
      {
        v9 = 0LL;
        goto LABEL_64;
      }
      if ( (_WORD)v43 && CmpDoesBufferRequireCapturing(v14, *((const void **)&v43 + 1)) )
      {
        TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(
                                                            v21,
                                                            (unsigned __int16)v43,
                                                            0x78634D43u);
        Privileges = TransientPoolWithQuota;
        if ( !TransientPoolWithQuota )
        {
          v18 = -1073741670;
          v9 = 0LL;
          goto LABEL_64;
        }
        CmpCaptureUnicodeStringBuffer((unsigned __int16 *)&v43, TransientPoolWithQuota, v14);
      }
      v8 = (ULONG_PTR)v45;
    }
    if ( (_BYTE)v14 )
    {
      RtlWriteULong64ToUser(v42, 0LL);
      v19 = v46;
      if ( v46 )
      {
        v20 = RtlReadULongFromUser(v46);
        RtlWriteULongToUser(v19, v20);
      }
      if ( (v8 & 3) != 0 )
      {
LABEL_18:
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(&Destination, (volatile void *)v8, 0x30uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v8, 0x30uLL);
    }
    v24 = (volatile void **)(v61 + 8);
    if ( (_BYTE)v14 )
    {
      v56 = 0LL;
      v25 = RtlReadULongFromUser((unsigned int *)v61);
      LODWORD(v56) = v25;
      v26 = (volatile void *)RtlReadULong64FromUser((__int64)v24);
      *((_QWORD *)&v56 + 1) = v26;
      v23 = DWORD1(v56);
      v59 = DWORD1(v56);
    }
    else
    {
      v57 = 0LL;
      v25 = *(_DWORD *)v61;
      LODWORD(v57) = *(_DWORD *)v61;
      v26 = *v24;
      *((_QWORD *)&v57 + 1) = *v24;
      v59 = 0;
    }
    v58 = v25;
    v65 = v25;
    if ( !(_WORD)v25 )
    {
      v26 = 0LL;
    }
    v66 = v26;
    if ( (v25 & 1) != 0 )
    {
      v18 = -1073741811;
      v26 = Source[1];
      LOWORD(v25) = Source[0];
    }
    else
    {
      LOWORD(Source[0]) = v25;
      WORD1(Source[0]) = v25;
      HIDWORD(Source[0]) = 0;
      Source[1] = v26;
      v18 = 0;
    }
    if ( v18 < 0 )
    {
      v9 = Privileges;
      goto LABEL_64;
    }
    if ( (_WORD)v25 && ((_BYTE)v14 || *((_QWORD *)&CmpRegistryProcess + 1) && MmIsUserAddress((const void *)v26)) )
    {
      v27 = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v23, (unsigned __int16)v25, 0x78634D43u);
      v10 = v27;
      v47 = v27;
      if ( !v27 )
      {
        v18 = -1073741670;
        v9 = Privileges;
        goto LABEL_64;
      }
      if ( (_BYTE)v14 && LOWORD(Source[0]) && ((__int64)Source[1] & 1) != 0 )
      {
        goto LABEL_18;
      }
      if ( (_BYTE)v14 )
      {
        RtlCopyFromUser(v27, Source[1], LOWORD(Source[0]));
      }
      else
      {
        RtlCopyVolatileMemory(v27, Source[1], LOWORD(Source[0]));
      }
      Source[1] = v10;
    }
    *(_QWORD *)&v61 = Source;
    Handle = (HANDLE)*((_QWORD *)&Destination + 1);
    v28 = v45;
    if ( CmpTraceRoutine )
    {
      if ( *((_QWORD *)&Destination + 1) )
      {
        Object = 0LL;
        if ( ObReferenceObjectByHandle(
               *((HANDLE *)&Destination + 1),
               0,
               (POBJECT_TYPE)CmKeyObjectType,
               KeGetCurrentThread()->PreviousMode,
               &Object,
               0LL) >= 0 )
        {
          v48 = *((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    if ( (a6 & 0x100001F) == a6 )
    {
      ParseContext = CmpAllocateParseContext();
      v11 = (__int64)ParseContext;
      Object = ParseContext;
      if ( ParseContext )
      {
        *((_DWORD *)ParseContext + 7) = v38 & 0x300;
        *((_DWORD *)ParseContext + 6) = a6;
        *(_DWORD *)ParseContext = 1;
        *((_QWORD *)ParseContext + 1) = *((_QWORD *)&v43 + 1);
        *((_WORD *)ParseContext + 2) = v43;
        *((_QWORD *)ParseContext + 9) = a8;
        v30 = CmKeyObjectType;
        CurrentSilo = PsGetCurrentSilo();
        v18 = ObOpenObjectByNameEx(v28, (__int64)v30, v35, 0LL, v38 & 0xFFFFFCFF, v11, CurrentSilo, &Handle);
        if ( v18 >= 0 )
        {
          if ( (_BYTE)v14 )
          {
            RtlWriteULong64ToUser(v42, (__int64)Handle);
          }
          else
          {
            *v42 = Handle;
          }
          if ( v46 )
          {
            v32 = *(_DWORD *)(v11 + 32);
            if ( (_BYTE)v14 )
            {
              RtlWriteULongToUser(v46, v32);
            }
            else
            {
              *v46 = v32;
            }
          }
        }
        v9 = Privileges;
      }
      else
      {
        v18 = -1073741670;
        v9 = Privileges;
      }
    }
    else
    {
      v18 = -1073741811;
      v9 = Privileges;
    }
  }
  else
  {
    if ( HvShutdownComplete && (PopShutdownCleanly & 8) != 0 )
    {
      KeBugCheckEx(0x51u, 0xEuLL, 1uLL, v8, 0LL);
    }
    v18 = -1073741431;
  }
LABEL_64:
  if ( v36 && CmpTraceRoutine )
  {
    v34 = v48;
    LOBYTE(v34) = 10;
    guard_dispatch_icall_no_overrides(v34, v67, (unsigned int)v18, 0LL, v48, Source);
  }
  if ( v9 )
  {
    CmSiFreeMemory(v9);
  }
  if ( v10 )
  {
    CmSiFreeMemory(v10);
  }
  if ( v11 )
  {
    CmpFreeParseContext((PPRIVILEGE_SET)v11);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v18;
}
