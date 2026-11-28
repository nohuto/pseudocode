/*
 * XREFs of NtfsEncryptBuffers @ 0x1C00354D8
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C000B4F0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     Template_ixqzr2 @ 0x1C0037768 (Template_ixqzr2.c)
 */

__int64 __fastcall NtfsEncryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  int v8; // ecx
  int v9; // r8d
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))qword_1C0070FF8)(a5, a6, &v10);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    return Template_ixqzr2(
             v8,
             (unsigned int)&EFS_LEGACY_WRITE_FILE,
             v9,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 424LL),
             *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
  return result;
}
