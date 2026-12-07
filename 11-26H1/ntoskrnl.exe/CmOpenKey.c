/*
 * XREFs of CmOpenKey
 * Callers:
 *     CmOpenKeyCallout
 *     CmOpenKeyForBugCheckRecovery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAcquireShutdownRundown
 *     CmpAllocateParseContext
 *     CmpAllocateTransientPoolWithQuota
 *     CmpFreeParseContext
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     MmIsUserAddress
 *     NtClose
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall CmOpenKey(HANDLE *a1, __int64 a2, volatile void *a3, ULONG a4, __int64 a5, char a6)
{
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rdi
  struct _PRIVILEGE_SET *v10; // rbx
  char v11; // r12
  char v12; // r13
  __int64 v13; // rcx
  __int64 *v14; // r15
  unsigned int ULongFromUser; // edi
  __int64 ULong64FromUser; // r15
  int v17; // r14d
  size_t v18; // r8
  struct _PRIVILEGE_SET *ParseContext; // rax
  int v20; // r14d
  POBJECT_TYPE *v21; // rdi
  _EJOB *CurrentSilo; // rax
  __int64 v24; // rcx
  PPRIVILEGE_SET Privileges; // [rsp+48h] [rbp-180h]
  PVOID Object; // [rsp+58h] [rbp-170h] BYREF
  volatile void *Source[2]; // [rsp+60h] [rbp-168h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-158h] BYREF
  int v29; // [rsp+78h] [rbp-150h]
  ULONG v30; // [rsp+7Ch] [rbp-14Ch]
  HANDLE *v31; // [rsp+88h] [rbp-140h]
  __int64 v32; // [rsp+90h] [rbp-138h]
  volatile void *v33; // [rsp+98h] [rbp-130h]
  __int64 v34; // [rsp+A0h] [rbp-128h]
  __int64 v35; // [rsp+A8h] [rbp-120h]
  __int128 v36; // [rsp+B0h] [rbp-118h]
  unsigned int v37; // [rsp+C0h] [rbp-108h]
  int v38; // [rsp+C4h] [rbp-104h]
  __int128 Destination; // [rsp+D0h] [rbp-F8h] BYREF
  __int128 v40; // [rsp+E0h] [rbp-E8h]
  __int128 v41; // [rsp+F0h] [rbp-D8h]
  __int64 v42; // [rsp+100h] [rbp-C8h]
  __int16 v43; // [rsp+10Ah] [rbp-BEh]
  __int64 v44; // [rsp+110h] [rbp-B8h]
  _OWORD v45[2]; // [rsp+118h] [rbp-B0h] BYREF
  _BYTE v46[64]; // [rsp+140h] [rbp-88h] BYREF

  v30 = a4;
  v33 = a3;
  v29 = a2;
  v31 = a1;
  Handle = 0LL;
  Destination = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  *(_OWORD *)Source = 0LL;
  TransientPoolWithQuota = 0LL;
  Privileges = 0LL;
  v10 = 0LL;
  memset(v45, 0, sizeof(v45));
  v32 = 0LL;
  v11 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v45, 0x20000u);
    v11 = 1;
  }
  v12 = CmpAcquireShutdownRundown(a1, a2, a3);
  if ( !v12 )
  {
    v17 = -1073741431;
    goto LABEL_48;
  }
  if ( (a4 & 0x1C) != a4 )
  {
    v17 = -1073741582;
    goto LABEL_48;
  }
  if ( a6 )
  {
    RtlWriteULong64ToUser(a1, 0LL);
    if ( ((unsigned __int8)a3 & 3) != 0 )
    {
      goto LABEL_7;
    }
    RtlCopyFromUser(&Destination, a3, 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a3, 0x30uLL);
  }
  if ( (_QWORD)v40 )
  {
    v14 = (__int64 *)(v40 + 8);
    if ( a6 )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)v40);
      v34 = ULongFromUser;
      ULong64FromUser = RtlReadULong64FromUser((__int64)v14);
      v35 = ULong64FromUser;
    }
    else
    {
      v36 = 0LL;
      ULongFromUser = *(_DWORD *)v40;
      LODWORD(v36) = *(_DWORD *)v40;
      ULong64FromUser = *v14;
      *((_QWORD *)&v36 + 1) = ULong64FromUser;
    }
    v38 = 0;
    v37 = ULongFromUser;
    v43 = ULongFromUser;
    if ( !(_WORD)ULongFromUser )
    {
      ULong64FromUser = 0LL;
    }
    v44 = ULong64FromUser;
    if ( (ULongFromUser & 1) != 0 )
    {
      v17 = -1073741811;
      ULong64FromUser = (__int64)Source[1];
      LOWORD(ULongFromUser) = Source[0];
    }
    else
    {
      LOWORD(Source[0]) = ULongFromUser;
      WORD1(Source[0]) = ULongFromUser;
      HIDWORD(Source[0]) = 0;
      Source[1] = (volatile void *)ULong64FromUser;
      v17 = 0;
    }
    if ( v17 < 0 )
    {
      TransientPoolWithQuota = 0LL;
    }
    else
    {
      if ( v11
        && (_WORD)ULongFromUser
        && (a6 || *((_QWORD *)&CmpRegistryProcess + 1) && MmIsUserAddress((const void *)ULong64FromUser)) )
      {
        if ( (unsigned __int16)ULongFromUser <= 0x40u )
        {
          Privileges = (PPRIVILEGE_SET)v46;
        }
        else
        {
          TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(
                                                              v13,
                                                              (unsigned __int16)ULongFromUser,
                                                              0x786F4D43u);
          Privileges = TransientPoolWithQuota;
          if ( !TransientPoolWithQuota )
          {
            v17 = -1073741670;
            goto LABEL_48;
          }
          ULong64FromUser = (__int64)Source[1];
          LOWORD(ULongFromUser) = Source[0];
        }
        if ( a6 && (_WORD)ULongFromUser && (ULong64FromUser & 1) != 0 )
        {
LABEL_7:
          ExRaiseDatatypeMisalignment();
        }
        v18 = (unsigned __int16)ULongFromUser;
        TransientPoolWithQuota = Privileges;
        if ( a6 )
        {
          RtlCopyFromUser(Privileges, (volatile void *)ULong64FromUser, v18);
        }
        else
        {
          RtlCopyVolatileMemory(Privileges, (const volatile void *)ULong64FromUser, v18);
        }
        Source[1] = Privileges;
      }
      else
      {
        TransientPoolWithQuota = 0LL;
      }
      *(_QWORD *)&v40 = Source;
      v42 = *((_QWORD *)&Destination + 1);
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
            v32 = *((_QWORD *)Object + 1);
            ObfDereferenceObject(Object);
          }
        }
      }
      ParseContext = (struct _PRIVILEGE_SET *)CmpAllocateParseContext();
      v10 = ParseContext;
      Object = ParseContext;
      if ( ParseContext )
      {
        v20 = v29;
        ParseContext[1].Privilege[0].Luid.LowPart = v29 & 0x300;
        *(_QWORD *)&ParseContext[3].Privilege[0].Luid.HighPart = a5;
        ParseContext[1].Control = v30;
        v21 = CmKeyObjectType;
        CurrentSilo = PsGetCurrentSilo();
        v17 = ObOpenObjectByNameEx(v33, (__int64)v21, a6, 0LL, v20 & 0xFFFFFCFF, (__int64)v10, CurrentSilo, &Handle);
        if ( v17 < 0 )
        {
          TransientPoolWithQuota = Privileges;
        }
        else
        {
          if ( a6 )
          {
            RtlWriteULong64ToUser(v31, (__int64)Handle);
          }
          else
          {
            *v31 = Handle;
          }
          Handle = 0LL;
          TransientPoolWithQuota = Privileges;
        }
      }
      else
      {
        v17 = -1073741670;
      }
    }
  }
  else
  {
    v17 = -1073741819;
    TransientPoolWithQuota = 0LL;
  }
LABEL_48:
  if ( v11 && CmpTraceRoutine )
  {
    v24 = v32;
    LOBYTE(v24) = 11;
    guard_dispatch_icall_no_overrides(v24, v45, (unsigned int)v17, 0LL, v32, Source);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( TransientPoolWithQuota && TransientPoolWithQuota != (struct _PRIVILEGE_SET *)v46 )
  {
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  if ( v10 )
  {
    CmpFreeParseContext(v10);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v17;
}
