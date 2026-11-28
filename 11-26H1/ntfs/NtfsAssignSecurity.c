/*
 * XREFs of NtfsAssignSecurity @ 0x14022784C
 * Callers:
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14026A9E8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1402765DC (NtfsStoreSecurityDescriptor.c)
 */

_UNKNOWN **__fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  _UNKNOWN **result; // rax
  __int64 v13; // rax
  BOOLEAN IsDirectoryObject; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v15; // rbx
  ULONG v16; // ebx
  int v17; // esi
  PACCESS_TOKEN ClientToken; // rdi
  __int64 v19; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v21; // eax
  unsigned __int32 v22; // ebx
  ULONG v23; // ebx
  char *v24; // rdi
  char v25; // r8
  __int64 v26; // rdx
  LARGE_INTEGER *v27; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v28; // [rsp+70h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+C8h] [rbp+20h] BYREF

  result = &retaddr;
  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    v13 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v13 + 16) & 1;
    v15 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v13 + 8) + 8LL);
    v28 = v15;
    if ( !*(_QWORD *)(a2 + 208) )
      NtfsLoadSecurityDescriptor(a1, a2);
    v16 = SeComputeAutoInheritByObjectType(
            IoFileObjectType,
            v15[2].ClientToken,
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
    v17 = v16 | 0x18;
    if ( NtfsEffectiveMode(a3) )
      v17 = v16;
    ClientToken = v28[2].ClientToken;
    v19 = *(_QWORD *)(a2 + 208);
    GenericMapping = IoGetFileObjectGenericMapping();
    v21 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(v19 + 28),
            ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            v17 | 0x4000,
            v28 + 1,
            GenericMapping,
            PoolType);
    v22 = v21;
    if ( v21 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v21 < 0xFFFFFFED
        && v21 != -1073741802
        && v21 != -1073741807
        && (unsigned int)(v21 + 2147483643) > 1
        && v21 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v21, 0x1F0329u);
      }
      NtfsRaiseStatusInternal(a1, v22, 0LL, 0LL, 2032425LL);
    }
    v23 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v23 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F033Au);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 2032442LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v23, 1, 1);
    SeDeassignSecurity(&NewDescriptor);
    v24 = a8;
    v25 = *a8;
    if ( !*a8 )
    {
      v26 = *(_QWORD *)(a4 + 96);
      v25 = 0;
      if ( v23 > 128 << *(_DWORD *)(v26 + 488) )
      {
        v27 = a5;
        v27[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v26 + 48),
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
                   *(_DWORD *)(v26 + 360));
        *v24 = 1;
        v25 = 1;
      }
    }
    return (_UNKNOWN **)NtfsStoreSecurityDescriptor(a1, a4, v25);
  }
  return result;
}
