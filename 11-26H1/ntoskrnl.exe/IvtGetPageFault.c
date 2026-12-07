/*
 * XREFs of IvtGetPageFault
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtGetPageFault(_QWORD *a1, int *a2, _QWORD *a3, _WORD *a4, unsigned __int64 *a5, __int64 *a6)
{
  __int64 v7; // r15
  __int64 v9; // r10
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r11
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // r11
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  signed __int32 v27[12]; // [rsp+0h] [rbp-30h] BYREF

  v7 = a1[18];
  v9 = a1[1];
  v11 = a1[20] >> 5;
  while ( 1 )
  {
    v12 = *(_QWORD *)(v9 + 192) >> 5;
    if ( (v12 & 0x3FFF) == ((*(_QWORD *)(v9 + 200) >> 5) & 0x3FFFLL) )
    {
      break;
    }
    v13 = 0LL;
    if ( (v12 & 0x3FFF) + 1 != (_DWORD)v11 )
    {
      v13 = v12 + 1;
    }
    v14 = 32 * (v12 & 0x3FFF);
    v15 = *(_QWORD *)(v7 + v14);
    v16 = *(_QWORD *)(v7 + v14 + 8);
    *(_QWORD *)(v9 + 192) = (32 * v13) ^ (*(_QWORD *)(v9 + 192) ^ (32 * v13)) & 0xFFFFFFFFFFF8001FuLL;
    _InterlockedOr(v27, 0);
    v17 = v16 & 1;
    v18 = (v16 >> 1) & 1;
    if ( (v16 & 1) != 0 || (v16 & 2) != 0 )
    {
      if ( (v15 & 0x100) != 0 )
      {
        v19 = HIDWORD(v15) & 0xFFFFF;
      }
      else
      {
        v19 = -1;
      }
      *a2 = v19;
      *a4 = (v16 >> 3) & 0x1FF;
      v20 = v16 & 0xFFFFFFFFFFFFF000uLL;
      v21 = 16 * ((v16 >> 2) & 1);
      *a5 = v20;
      *a3 = WORD1(v15);
      v22 = v21 | 2;
      if ( !v18 )
      {
        v22 = v21;
      }
      v23 = v22 | 1;
      if ( !v17 )
      {
        v23 = v22;
      }
      v24 = v23 | 8;
      if ( (v15 & 0x20000000000000LL) == 0 )
      {
        v24 = v23;
      }
      v25 = v24 | 4;
      if ( (v15 & 0x10000000000000LL) == 0 )
      {
        v25 = v24;
      }
      *a6 = v25;
      return 1LL;
    }
  }
  if ( (*(_DWORD *)(v9 + 220) & 2) == 0 )
  {
    return 0LL;
  }
  *(_DWORD *)(v9 + 220) = 2;
  _InterlockedOr(v27, 0);
  *a2 = -1;
  *a4 = -1;
  *a5 = 0LL;
  *a6 = 32LL;
  return 1LL;
}
