/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1402A968C
 * Callers:
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 * Callees:
 *     Feature_3987721529__private_IsEnabledDeviceUsageNoInline @ 0x1400566F0 (Feature_3987721529__private_IsEnabledDeviceUsageNoInline.c)
 *     LfsLsnFinalOffset @ 0x1401B8054 (LfsLsnFinalOffset.c)
 *     LfsFindCurrentAvail @ 0x1401BB2DC (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1402460DC (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x14026AF88 (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v6; // rax
  int v7; // eax
  char v8; // cl
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax
  signed __int64 v19; // rsi
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // ecx
  __int64 v24; // rdx
  __int64 *v25; // r8
  __int64 v26; // rdx
  int v27; // ecx
  signed __int64 v28; // rdx
  unsigned int v29; // eax
  int v30; // ecx
  unsigned __int64 v31; // rdx
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v35; // [rsp+30h] [rbp+8h] BYREF
  char v36; // [rsp+48h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v6 = *(_QWORD *)(a3 + 24);
    if ( a2 < v6 )
      v6 = a2;
    a2 = v6;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v7 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v7;
  v8 = 64 - v7;
  *(_DWORD *)(a1 + 124) = 64 - v7;
  v9 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v10 = v9 >> v8;
  *(_QWORD *)(a1 + 104) = v10;
  *(_QWORD *)(a1 + 112) = v10 + 1;
  *(_WORD *)(a1 + 256) = *(_WORD *)(a3 + 8);
  LODWORD(v10) = *(_DWORD *)(a1 + 40) - a4;
  *(_DWORD *)(a1 + 76) = a4;
  *(_DWORD *)(a1 + 84) = v10;
  *(_WORD *)(a1 + 96) = 48;
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    *(_DWORD *)(a1 + 80) = *(unsigned __int16 *)(a3 + 38);
    if ( (unsigned int)Feature_3987721529__private_IsEnabledDeviceUsageNoInline()
      && *(_DWORD *)(a1 + 80) + (unsigned int)*(unsigned __int16 *)(a1 + 96) > *(_DWORD *)(a1 + 40) )
    {
      ExRaiseStatus(-1073741774);
    }
    v11 = (unsigned int)(2 * *(_DWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 88) = (unsigned int)(*(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80));
    v12 = *(unsigned __int16 *)(a1 + 96);
    *(_QWORD *)(a1 + 160) = v11;
    v13 = *(_DWORD *)(a1 + 88) - v12;
  }
  else
  {
    v14 = *(unsigned __int16 *)(a1 + 256);
    *(_WORD *)(a1 + 216) = 40;
    v15 = 5 * v14;
    v16 = *(unsigned __int16 *)(a1 + 420);
    *(_DWORD *)(a1 + 236) = 32 * v15 + 40;
    v17 = (v16 + 2 * *(unsigned __int16 *)(a1 + 418) + 7) & 0xFFFFFFF8;
    v18 = *(_DWORD *)(a1 + 40) - v17;
    *(_DWORD *)(a1 + 80) = v17;
    *(_QWORD *)(a1 + 88) = v18;
    v13 = v18;
  }
  *(_QWORD *)(a1 + 408) = v13;
  v19 = *(_QWORD *)(a1 + 280) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v19 >= *(_QWORD *)(a1 + 56) )
  {
    v20 = *(_DWORD *)(a3 + 32);
    v21 = *(_QWORD *)(a1 + 280);
    v35 = 0LL;
    LfsLsnFinalOffset(a1, v21, v20, (unsigned __int64 *)&v35);
    v22 = v35;
    if ( v35 <= v19 )
    {
      ++*(_QWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v35 = __PAIR64__(HIDWORD(v22), (unsigned int)v22 & *(_DWORD *)(a1 + 48));
    v23 = *(_DWORD *)(a1 + 40) - (v22 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 && v23 >= *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) |= 0x10u;
      *(_QWORD *)(a1 + 64) = v35;
      *(_DWORD *)(a1 + 72) = *(_DWORD *)(a1 + 40) - v23;
    }
    else
    {
      LfsNextLogPageOffset(a1, v35, (signed __int64 *)(a1 + 64), &v36);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 4u;
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  }
  v24 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v24, (_QWORD *)(a1 + 264));
  v26 = *v25;
  v27 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v25;
  *(_QWORD *)(a1 + 344) = v26;
  v28 = (unsigned __int64)(v26 << v27) >> ((unsigned __int8)v27 - 3);
  *(_QWORD *)(a1 + 272) = v28;
  if ( v28 < *(_QWORD *)(a1 + 56) )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v29 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v29 )
      *(_DWORD *)(a1 + 192) = v29;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v30 = *(_DWORD *)(a1 + 52);
  v31 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v32 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v31;
  v33 = v31 >> v30;
  *(_QWORD *)(a1 + 392) = v33 * v32;
  *(_QWORD *)(a1 + 368) = v33 * *(unsigned int *)(a1 + 88);
  return LfsFindCurrentAvail(a1);
}
