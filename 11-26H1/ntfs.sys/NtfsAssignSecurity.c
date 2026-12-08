/*
 * XREFs of NtfsAssignSecurity
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     NtfsEffectiveMode
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsSetFcbSecurityFromDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStoreSecurityDescriptor
 *     NtfsWriteLog
 */

void __fastcall NtfsAssignSecurity(
        _QWORD *a1,
        __int64 a2,
        PIRP a3,
        LARGE_INTEGER *a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  BOOLEAN IsDirectoryObject; // r12
  _SECURITY_SUBJECT_CONTEXT *v14; // rbx
  ULONG v15; // ebx
  int v16; // esi
  PACCESS_TOKEN ClientToken; // rdi
  __int64 v18; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v20; // eax
  int v21; // ebx
  ULONG v22; // eax
  unsigned int v23; // ebx
  char *v24; // rdi
  char v25; // r8
  LARGE_INTEGER v26; // rdx
  LARGE_INTEGER *v27; // rbx
  _SECURITY_SUBJECT_CONTEXT *v28; // [rsp+70h] [rbp-38h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+C8h] [rbp+20h] BYREF

  NewDescriptor = 0LL;
  if ( !a4[26].QuadPart )
  {
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    IsDirectoryObject = CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter & 1;
    v14 = *(_SECURITY_SUBJECT_CONTEXT **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v28 = v14;
    if ( !*(_QWORD *)(a2 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
    }
    v15 = SeComputeAutoInheritByObjectType(
            IoFileObjectType,
            v14[2].ClientToken,
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
    v16 = v15 | 0x18;
    if ( NtfsEffectiveMode(a3) )
    {
      v16 = v15;
    }
    ClientToken = v28[2].ClientToken;
    v18 = *(_QWORD *)(a2 + 208);
    GenericMapping = IoGetFileObjectGenericMapping();
    v20 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(v18 + 28),
            ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            v16 | 0x4000,
            v28 + 1,
            GenericMapping,
            PoolType);
    v21 = v20;
    if ( v20 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v20 < 0xFFFFFFED
        && v20 != STATUS_MORE_PROCESSING_REQUIRED
        && v20 != STATUS_END_OF_FILE
        && (unsigned int)(v20 + 2147483643) > 1
        && v20 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v20, 0x1F0329u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v21, 0, 0, 2032425LL);
    }
    v22 = RtlLengthSecurityDescriptor(NewDescriptor);
    v23 = v22;
    if ( !v22 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1F033Au);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 2032442LL);
    }
    NtfsSetFcbSecurityFromDescriptor((__int64)a1, (__int64)a4, NewDescriptor, v22, 1, 1);
    SeDeassignSecurity(&NewDescriptor);
    v24 = a8;
    v25 = *a8;
    if ( !*a8 )
    {
      v26 = a4[12];
      v25 = 0;
      if ( v23 > 128 << *(_DWORD *)(v26.QuadPart + 488) )
      {
        v27 = a5;
        v27[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(v26.QuadPart + 48),
                   a6,
                   2,
                   (unsigned __int64 *)&a5->QuadPart,
                   a5[3].LowPart,
                   0,
                   0LL,
                   0,
                   a7,
                   0,
                   0,
                   *(_DWORD *)(v26.QuadPart + 360));
        *v24 = 1;
        v25 = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1, a4, v25);
  }
}
