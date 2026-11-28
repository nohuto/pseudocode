/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x1C00AF63C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  BOOLEAN IsDirectoryObject; // r15
  __int64 v6; // r14
  ULONG v7; // edi
  __int64 v8; // rdx
  ULONG AutoInheritFlags; // edi
  GENERIC_MAPPING *GenericMapping; // rax
  int v11; // eax
  int v12; // edi
  __int64 v13; // rsi
  PSECURITY_DESCRIPTOR v14; // rdi
  __int64 v15; // rbx
  void *v16; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v4 + 16) & 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v19 = v6;
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  v7 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         *(PSECURITY_DESCRIPTOR *)(v6 + 64),
         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL));
  if ( (unsigned __int8)NtfsEffectiveMode(*(_QWORD *)(a1 + 72), v8) )
    AutoInheritFlags = v7 | 0x2000;
  else
    AutoInheritFlags = v7 | 0x18;
  GenericMapping = IoGetFileObjectGenericMapping();
  v11 = SeAssignSecurityEx(
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
          *(PSECURITY_DESCRIPTOR *)(v6 + 64),
          &NewDescriptor,
          0LL,
          IsDirectoryObject,
          AutoInheritFlags,
          (PSECURITY_SUBJECT_CONTEXT)(v6 + 32),
          GenericMapping,
          PagedPool);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v11, 2037484);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2037484LL);
  }
  if ( !RtlLengthSecurityDescriptor(NewDescriptor) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2037500);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2037500LL);
  }
  v13 = NtfsCacheSharedSecurityByDescriptor(a1);
  v14 = NewDescriptor;
  v15 = *(_QWORD *)(v6 + 72);
  v16 = *(void **)(v15 + 48);
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  *(_QWORD *)(v15 + 48) = v14;
  return v13;
}
