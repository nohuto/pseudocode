/*
 * XREFs of NtfsCloneFileRecord @ 0x1C00FD264
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 * Callees:
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00FD354 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00FD4B8 (NtfsVerifyFileRecordIsNotInUse.c)
 */

__int64 __fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, void **a4, __int64 *a5)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  __int64 *v10; // r14
  int *v11; // r8
  signed __int32 v13[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 88);
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  v10 = a5;
  v11 = (int *)a5;
  *a5 = MftRecord;
  NtfsPinMftRecord(a1, v5, v11, 1, a4, &v14, (__int64 *)&a5);
  NtfsVerifyFileRecordIsNotInUse(a1, a2, v14, (_DWORD)v10, 1);
  NtfsInitializeMftRecord(a1, v5, (_DWORD)v10, v14, (__int64)*a4, (*(_DWORD *)(a2 + 160) & 0x10000000) != 0);
  *(_QWORD *)(v14 + 32) = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v14 + 18) = 0;
  *((_WORD *)v10 + 3) = *(_WORD *)(v14 + 16);
  _InterlockedOr(v13, 0);
  *(_WORD *)(v14 + 22) |= 1u;
  return v14;
}
