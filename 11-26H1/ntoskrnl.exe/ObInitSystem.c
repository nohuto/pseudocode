/*
 * XREFs of ObInitSystem
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     ExCreateHandleTable
 *     ExGenRandom
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializeSystemLookasideList
 *     memset_0
 *     NtClose
 *     NtCreateDirectoryObject
 *     ObCreateObjectType
 *     ObInitializeProcessor
 *     ObInitServerSilo
 *     ObpInitializeRootNamespace
 *     ObpInitInfoBlockOffsets
 *     ObpInitObjectTypeSD
 *     ObpInitStackTrace
 *     ObpInsertDirectoryEntry
 *     ObpLockDirectoryExclusive
 *     ObpLookupDirectoryEntry
 *     ObpReleaseLookupContext
 *     ObReferenceObjectByHandle
 *     RtlAddAuditAccessAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlGetAce
 *     RtlInitUnicodeString
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

char __fastcall ObInitSystem(int a1)
{
  __int16 v1; // di
  __int16 v2; // bx
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int i; // edi
  unsigned int j; // edi
  unsigned int v8; // eax
  _OWORD *v9; // rdi
  ULONG v10; // edx
  ULONG v11; // edx
  void *v12; // r9
  _BYTE *v13; // rax
  NTSTATUS v14; // eax
  char *v15; // r15
  char *k; // rdi
  char *v17; // rax
  unsigned __int16 *v18; // rcx
  BOOLEAN AuditSuccess; // [rsp+20h] [rbp-E0h]
  BOOLEAN AuditFailure; // [rsp+28h] [rbp-D8h]
  PVOID Ace; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DirectoryHandle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  _DWORD v26[3]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+7Ch] [rbp-84h]
  int v28; // [rsp+8Ch] [rbp-74h]
  int v29; // [rsp+94h] [rbp-6Ch]
  int v30; // [rsp+9Ch] [rbp-64h]
  __int64 (__fastcall *v31)(__int64, __int64, __int64, __int64); // [rsp+B0h] [rbp-50h]
  void (__fastcall *v32)(__int64); // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall *v33)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, char *, _QWORD *); // [rsp+C0h] [rbp-40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+120h] [rbp+20h] BYREF
  UNICODE_STRING v36; // [rsp+130h] [rbp+30h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v38; // [rsp+160h] [rbp+60h]
  ACL Acl; // [rsp+170h] [rbp+70h] BYREF

  Ace = 0LL;
  v38 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  DirectoryHandle = 0LL;
  v36 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v24 = 0LL;
  DestinationString = 0LL;
  if ( (_BYTE)dword_140FC022C )
  {
    v1 = 64;
    v2 = 32;
  }
  else
  {
    v1 = 32;
    v2 = 16;
  }
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E07350, 0LL, 0LL);
      }
      return 1;
    }
    if ( ObInitServerSilo(0LL) >= 0 )
    {
      for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
      {
        if ( (int)ObInitializeProcessor((_QWORD *)KiProcessorBlock[i]) < 0 )
        {
          return 0;
        }
      }
      for ( j = 0; j < 4; ++j )
      {
        v8 = 14 * j + 24;
        if ( v8 >= 0x40 )
        {
          v8 = 64;
        }
        ExInitializeNPagedLookasideListInternal(
          (unsigned __int64)&ObpWaitBlockLookaside + 128 * (unsigned __int64)j,
          0LL,
          0LL,
          512,
          48 * v8,
          1834443343,
          0,
          0);
      }
      if ( !ObpAuditBaseDirectories )
      {
        v9 = (_OWORD *)SePublicDefaultUnrestrictedSd;
        if ( !ObpAuditBaseObjects )
        {
          goto LABEL_38;
        }
      }
      v10 = 4 * *((unsigned __int8 *)SeWorldSid + 1) + 28;
      if ( v10 < 0xFA
        && RtlCreateAcl(&Acl, v10, 2u) >= 0
        && RtlAddAuditAccessAce(&Acl, v11, 0x60000000u, v12, AuditSuccess, AuditFailure) >= 0
        && RtlGetAce(&Acl, 0, &Ace) >= 0 )
      {
        v13 = Ace;
        if ( ObpAuditBaseDirectories )
        {
          *((_BYTE *)Ace + 1) |= 0xAu;
        }
        if ( ObpAuditBaseObjects )
        {
          v13[1] |= 9u;
        }
        v9 = SecurityDescriptor;
        if ( RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
          && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, SePublicDefaultUnrestrictedDacl, 0) >= 0
          && RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0) >= 0 )
        {
LABEL_38:
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpRootDirectoryName;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
          ObjectAttributes.SecurityDescriptor = v9;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          if ( NtCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes) >= 0 )
          {
            Ace = 0LL;
            v14 = ObReferenceObjectByHandle(DirectoryHandle, 0, ObpDirectoryObjectType, 0, &Ace, 0LL);
            ObpRootDirectoryObject = Ace;
            if ( v14 >= 0
              && (int)ObpInitializeRootNamespace(0LL, DirectoryHandle, 0LL, 0LL) >= 0
              && NtClose(DirectoryHandle) >= 0 )
            {
              v24 = 0LL;
              v25 = 0LL;
              ObpLockDirectoryExclusive((__int64)&v24, (__int64)ObpTypeDirectoryObject);
              v15 = (char *)ObpTypeObjectType;
              for ( k = *(char **)ObpTypeObjectType; k != v15; k = *(char **)k )
              {
                if ( (k[58] & 2) != 0 )
                {
                  v17 = (char *)(unsigned __int8)ObpInfoMaskToOffset[k[58] & 3];
                  v18 = (unsigned __int16 *)(k + 32 - v17);
                  if ( k + 32 != v17
                    && !*(_QWORD *)v18
                    && !ObpLookupDirectoryEntry(v18 + 4, 64, (__int64)&v24)
                    && (!*((_QWORD *)k + 9) && (int)ObpInitObjectTypeSD((__int64)(k + 80), 0LL) < 0
                     || !ObpInsertDirectoryEntry((char *)ObpTypeDirectoryObject, k + 80, (__int64)&v24)) )
                  {
                    return 0;
                  }
                }
              }
              ObpReleaseLookupContext((__int64)&v24);
              Ace = &ObpLUIDDeviceMapsEnabled;
              return 1;
            }
          }
        }
      }
    }
    return 0;
  }
  ObHeaderCookie = ExGenRandom(0);
  ExInitializeSystemLookasideList((__int64)&ObpCreateInfoLookasideList, 512, 64, 1766023759, v1);
  ExInitializeSystemLookasideList((__int64)&ObpNameBufferLookasideList, 1, 248, 1833853519, v2);
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0LL;
  CurrentPrcb->PPLookasideList[4].L = (_GENERAL_LOOKASIDE *)&ObpCreateInfoLookasideList;
  CurrentPrcb->PPLookasideList[4].P = (_GENERAL_LOOKASIDE *)&ObpCreateInfoLookasideList;
  CurrentPrcb->PPLookasideList[5].L = (_GENERAL_LOOKASIDE *)&ObpNameBufferLookasideList;
  CurrentPrcb->PPLookasideList[5].P = (_GENERAL_LOOKASIDE *)&ObpNameBufferLookasideList;
  ObpRemoveObjectList = 0LL;
  ObpRemoveObjectWait = 0LL;
  do
  {
    v5 = v4++;
    v5 *= 2LL;
    ObsSecurityDescriptorCache[v5] = 0LL;
    qword_140FCE448[v5] = 0LL;
  }
  while ( v4 != 1024 );
  ObpDefaultObject = 0;
  qword_140F15230 = (__int64)&qword_140F15228;
  qword_140F15228 = (__int64)&qword_140F15228;
  byte_140F15222 = 6;
  dword_140F15224 = 1;
  ObpKernelHandleTable = (ULONG_PTR)ExCreateHandleTable(0LL, 1);
  KeGetCurrentThread()->ApcState.Process[1].KernelTime = ObpKernelHandleTable;
  if ( !ObpKernelHandleTable )
  {
    return 0;
  }
  ObpRemoveObjectWorkItem.Parameter = 0LL;
  ObpRemoveObjectWorkItem.WorkerRoutine = (void (__fastcall *)(void *))ObpProcessRemoveObjectQueue;
  qword_140F15278 = (__int64)ObpProcessRemoveObjectDpcWorker;
  ObpRemoveObjectWorkItem.List.Flink = 0LL;
  LODWORD(ObpRemoveObjectDpc) = 275;
  qword_140F15280 = 0LL;
  qword_140F15298 = 0LL;
  qword_140F15270 = 0LL;
  ObpInitInfoBlockOffsets();
  qword_140FC2908 = (__int64)MmBadPointer;
  memset_0(v26, 0, 0x78uLL);
  LOWORD(v26[0]) = 120;
  v26[2] = 256;
  v29 = 512;
  RtlInitUnicodeString(&DestinationString, L"Type");
  v28 = 983041;
  v30 = 224;
  BYTE2(v26[0]) = 36;
  v27 = ObpTypeMapping;
  if ( (int)ObCreateObjectType(&DestinationString, v26, 0LL, &ObpTypeObjectType) < 0 )
  {
    return 0;
  }
  v29 = 1;
  RtlInitUnicodeString(&v36, L"Directory");
  v30 = 344;
  v28 = 983055;
  BYTE2(v26[0]) = BYTE2(v26[0]) & 0xD2 | 0xD;
  v31 = ObpCloseDirectoryObject;
  v32 = ObpDeleteDirectoryObject;
  v27 = ObpDirectoryMapping;
  if ( (int)ObCreateObjectType(&v36, v26, 0LL, &ObpDirectoryObjectType) < 0 )
  {
    return 0;
  }
  v31 = 0LL;
  ObpDirectoryObjectType->TypeInfo.ValidAccessMask &= ~0x100000u;
  RtlInitUnicodeString(&v24, L"SymbolicLink");
  HIBYTE(v26[0]) |= 1u;
  v32 = ObpDeleteSymbolicLink;
  v30 = 40;
  v33 = ObpParseSymbolicLinkEx;
  v29 = 1;
  v28 = 0xFFFFF;
  BYTE2(v26[0]) = BYTE2(v26[0]) & 0xF6 | 1;
  v27 = ObpSymbolicLinkMapping;
  if ( (int)ObCreateObjectType(&v24, v26, 0LL, &ObpSymbolicLinkObjectType) < 0 )
  {
    return 0;
  }
  ObpSymbolicLinkObjectType->TypeInfo.ValidAccessMask &= ~0x100000u;
  ObpInitStackTrace();
  return 1;
}
