/*
 * XREFs of MiCallImageNotify
 * Callers:
 *     MiDriverLoadSucceeded
 * Callees:
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     PsCallImageNotifyRoutines
 */

void __fastcall MiCallImageNotify(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rcx
  __int64 *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rbx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v2 = *(_QWORD *)(a1 + 112);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v4 = (__int64 *)MiSectionControlArea(v2);
  v5 = *v4;
  BYTE8(v8) = 3;
  LODWORD(v5) = *(unsigned __int8 *)(v5 + 15) << 12;
  *(_QWORD *)&v10 = *(unsigned int *)(v6 + 64);
  *(_QWORD *)&v9 = *(_QWORD *)(v6 + 48);
  DWORD2(v9) = 0;
  DWORD2(v10) = 0;
  DWORD2(v8) = DWORD2(v8) ^ (WORD4(v8) ^ (unsigned __int16)v5) & 0xF000 ^ (DWORD2(v8) ^ (WORD4(v8) ^ (unsigned __int16)v5) & 0xF000 ^ v5) & 0x70000 | 0x100;
  v7 = MiReferenceControlAreaFile((__int64)v4);
  PsCallImageNotifyRoutines(a2, 0LL, (__int64)&v8, v7);
  MiDereferenceControlAreaFile((__int64)v4, v7);
}
