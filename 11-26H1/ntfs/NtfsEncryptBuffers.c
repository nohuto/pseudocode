/*
 * XREFs of NtfsEncryptBuffers @ 0x1400379FC
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14002F8AC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall NtfsEncryptBuffers(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  NTSTATUS result; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
  {
    v10 = a3;
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))qword_140099948)(a5, a6, &v10);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
      return McTemplateK0ixqzr2_EtwWriteTransfer(
               v8,
               &EFS_LEGACY_WRITE_FILE,
               v9,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
               *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
  }
  return result;
}
