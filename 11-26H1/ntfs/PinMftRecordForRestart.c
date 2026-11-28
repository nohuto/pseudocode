/*
 * XREFs of PinMftRecordForRestart @ 0x1402482F8
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 */

char __fastcall PinMftRecordForRestart(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER *a4, PVOID *a5)
{
  PVOID *v6; // rsi
  char v8; // cl
  signed __int64 v9; // r10
  int v10; // eax
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v6 = (PVOID *)a4;
  v8 = *(_BYTE *)(a2 + 492);
  v9 = ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488));
  v12 = 0LL;
  v10 = *(_DWORD *)(a2 + 4);
  v13 = v9 >> v8;
  if ( (v10 & 0x10) != 0 )
    OpenAttributeForRestart(a1, a2, a3, &v12);
  LOBYTE(a4) = 1;
  return NtfsPinMftRecord(a1, a2, &v13, a4, v6, a5, 0LL);
}
