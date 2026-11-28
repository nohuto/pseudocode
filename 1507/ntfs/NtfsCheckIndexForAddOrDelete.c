/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x1C00EDD04
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  char v8; // di
  __int64 v9; // r8
  char v10; // r12
  __int64 v11; // rax
  __int64 v12; // r15
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  NTSTATUS v14; // [rsp+84h] [rbp-34h] BYREF
  _BYTE v15[8]; // [rsp+88h] [rbp-30h] BYREF
  __int64 v16; // [rsp+90h] [rbp-28h] BYREF

  v8 = 0;
  v16 = 0LL;
  v10 = NtfsEffectiveMode(a2);
  if ( (*(_BYTE *)(a5 + 104) & 0x10) != 0 )
    a4 &= 0xFFFEFFF9;
  if ( a4 )
  {
    if ( !*(_QWORD *)(v9 + 192) )
      NtfsLoadSecurityDescriptor(a1, v9);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
    v8 = 1;
    v11 = *(_QWORD *)(a1 + 360);
    if ( v11 )
      v12 = *(_QWORD *)(v11 + 232);
    else
      v12 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             a1,
                             v12,
                             a3,
                             *(_QWORD *)(a1 + 168),
                             1u,
                             1,
                             a4,
                             0,
                             (__int64)&v16,
                             (__int64)FileObjectGenericMapping,
                             v10,
                             (__int64)v15,
                             0LL,
                             &v14,
                             0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags && v14 )
        NtfsStatusTraceAndDebugInternal(a1, v14, 2034901);
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 2034901LL);
    }
  }
  if ( v8 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
}
