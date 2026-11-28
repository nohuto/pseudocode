/*
 * XREFs of NtfsAssignSecurity @ 0x1C010131C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0104430 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01984A8 (NtfsStoreSecurityDescriptor.c)
 */

void __fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  __int64 v11; // rax
  BOOLEAN IsDirectoryObject; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v13; // r13
  GENERIC_MAPPING *GenericMapping; // rbx
  ULONG AutoInheritFlags; // eax
  int v16; // eax
  int v17; // ebx
  ULONG v18; // eax
  unsigned int v19; // ebx
  char *v20; // rdi
  __int64 v21; // rdx
  LARGE_INTEGER *v22; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  if ( !*(_QWORD *)(a4 + 192) )
  {
    v11 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v11 + 16) & 1;
    v13 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v11 + 8) + 8LL);
    if ( !*(_QWORD *)(a2 + 192) )
      NtfsLoadSecurityDescriptor(a1, a2);
    GenericMapping = IoGetFileObjectGenericMapping();
    AutoInheritFlags = SeComputeAutoInheritByObjectType(
                         IoFileObjectType,
                         v13[2].ClientToken,
                         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL));
    v16 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
            v13[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            v13 + 1,
            GenericMapping,
            PagedPool);
    v17 = v16;
    if ( v16 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v16, 2032397);
      NtfsRaiseStatusInternal(a1, v17, 0, 0, 2032397LL);
    }
    v18 = RtlLengthSecurityDescriptor(NewDescriptor);
    v19 = v18;
    if ( !v18 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2032414);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032414LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v18, 1);
    SeDeassignSecurity(&NewDescriptor);
    v20 = a8;
    if ( !*a8 )
    {
      v21 = *(_QWORD *)(a4 + 88);
      if ( v19 > 128 << *(_DWORD *)(v21 + 472) )
      {
        v22 = a5;
        v22[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v21 + 48),
                   a6,
                   2,
                   (__int64 *)a5,
                   a5[3].LowPart,
                   0,
                   0LL,
                   0,
                   a7,
                   0,
                   0,
                   *(_DWORD *)(v21 + 344));
        *v20 = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1, a4, *v20);
  }
}
