/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C0123E34
 * Callers:
 *     LfsRestartLogFile @ 0x1C01206FC (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindOldestClientLsn @ 0x1C00F5884 (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x1C0103DD0 (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C0124044 (LfsLsnFinalOffset.c)
 */

__int64 __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // eax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rax
  int v9; // ecx
  int v10; // r9d
  unsigned __int16 v11; // dx
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // edx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // r8
  __int64 v24; // rdx
  int v25; // ecx
  signed __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // rax
  unsigned __int64 v31; // rdx
  __int64 v33; // rax
  int v34; // eax
  int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // r9d
  unsigned int v38; // eax
  __int64 v39; // [rsp+30h] [rbp+8h] BYREF
  char v40; // [rsp+48h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) != 0 )
  {
    *(_QWORD *)(a1 + 32) = a2;
  }
  else
  {
    v33 = *(_QWORD *)(a3 + 24);
    if ( a2 < v33 )
      v33 = a2;
    *(_QWORD *)(a1 + 32) = v33;
  }
  v6 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v6;
  *(_DWORD *)(a1 + 124) = 64 - v6;
  v7 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v8 = v7 >> (64 - (unsigned __int8)v6);
  *(_QWORD *)(a1 + 104) = v8;
  v9 = a4;
  v10 = *(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 112) = v8 + 1;
  v11 = *(_WORD *)(a3 + 8);
  v12 = *(_DWORD *)(a1 + 428);
  *(_WORD *)(a1 + 256) = v11;
  *(_DWORD *)(a1 + 76) = v9;
  *(_DWORD *)(a1 + 84) = v10 - v9;
  if ( (v12 & 8) != 0 )
  {
    v13 = *(unsigned __int16 *)(a3 + 36);
    *(_WORD *)(a1 + 96) = v13;
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v14 = *(unsigned __int16 *)(a3 + 38);
    *(_DWORD *)(a1 + 80) = v14;
    *(_QWORD *)(a1 + 88) = (unsigned int)(v10 - v14);
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v10);
    *(_DWORD *)(a1 + 408) = v10 - v14 - v13;
  }
  else
  {
    *(_WORD *)(a1 + 96) = 48;
    v34 = v11;
    v35 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 160 * v34 + 40;
    v36 = (v35 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    v37 = v10 - v36;
    *(_DWORD *)(a1 + 80) = v36;
    *(_QWORD *)(a1 + 88) = v37;
    *(_DWORD *)(a1 + 408) = v37;
  }
  v15 = *(_QWORD *)(a1 + 56);
  v16 = v7 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v16 < v15 )
  {
    *(_QWORD *)(a1 + 64) = v15;
    *(_DWORD *)(a1 + 428) = v12 | 4;
  }
  else
  {
    LfsLsnFinalOffset(a1, v7, *(unsigned int *)(a3 + 32), &v39);
    v17 = v39;
    if ( v39 <= v16 )
    {
      ++*(_QWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v18 = *(_DWORD *)(a1 + 40);
    v19 = *(_DWORD *)(a1 + 428);
    v39 = __PAIR64__(HIDWORD(v17), (unsigned int)v17 & *(_DWORD *)(a1 + 48));
    v20 = v18 - (v17 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v19 & 8) != 0 && v20 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v21 = v39;
      *(_DWORD *)(a1 + 428) = v19 | 0x10;
      *(_DWORD *)(a1 + 72) = v18 - v20;
      *(_QWORD *)(a1 + 64) = v21;
    }
    else
    {
      LfsNextLogPageOffset(a1, v39, (signed __int64 *)(a1 + 64), &v40);
    }
  }
  v22 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v22, (_QWORD *)(a1 + 264));
  v24 = *v23;
  v25 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v23;
  *(_QWORD *)(a1 + 344) = v24;
  v26 = (unsigned __int64)(v24 << v25) >> ((unsigned __int8)v25 - 3);
  v27 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v26;
  if ( v26 < v27 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v38 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v38 )
      *(_DWORD *)(a1 + 192) = v38;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v28 = *(_QWORD *)(a1 + 32) - v27;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v29 = *(_DWORD *)(a1 + 52);
  v30 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v28;
  v31 = v28 >> v29;
  *(_QWORD *)(a1 + 392) = v31 * v30;
  *(_QWORD *)(a1 + 368) = v31 * *(unsigned int *)(a1 + 88);
  return LfsFindCurrentAvail(a1);
}
