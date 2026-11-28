/*
 * XREFs of NtfsFileNameIsEqual @ 0x140233340
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     memcmp @ 0x14005AB60 (memcmp.c)
 */

BOOLEAN __fastcall NtfsFileNameIsEqual(PCWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  USHORT v5; // ax
  USHORT v6; // cx
  char v7; // bl
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-18h] BYREF

  v5 = 2 * *(unsigned __int8 *)(a2 + 64);
  v6 = 2 * *(unsigned __int8 *)(a3 + 64);
  *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
  ConstantNameA.MaximumLength = v5;
  v7 = 0;
  ConstantNameA.Length = v5;
  ConstantNameA.Buffer = (PWCH)(a2 + 66);
  *(_DWORD *)(&ConstantNameB.MaximumLength + 1) = 0;
  ConstantNameB.MaximumLength = v6;
  ConstantNameB.Length = v6;
  ConstantNameB.Buffer = (PWCH)(a3 + 66);
  if ( a4 )
    return FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a4, UpcaseTable);
  if ( v5 == v6 )
    return memcmp((const void *)(a2 + 66), (const void *)(a3 + 66), v5) == 0;
  return v7;
}
