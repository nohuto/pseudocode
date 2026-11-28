/*
 * XREFs of LfsUpdateLfcbFromNoRestart @ 0x140286A64
 * Callers:
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromNoRestart(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7)
{
  int v7; // r11d
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned int v16; // ecx
  int v17; // eax
  unsigned __int64 v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  int v21; // ecx
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 result; // rax

  v7 = 0;
  for ( *(_QWORD *)(a1 + 32) = a2; a2; a2 >>= 1 )
    ++v7;
  v9 = a3 >> ((unsigned __int8)v7 - 3);
  *(_DWORD *)(a1 + 120) = 67 - v7;
  *(_DWORD *)(a1 + 124) = v7 - 3;
  *(_QWORD *)(a1 + 104) = v9 + 2;
  *(_QWORD *)(a1 + 112) = v9 + 3;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 428) |= 0x24u;
  v10 = *(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124);
  *(_QWORD *)(a1 + 264) = v10;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 352) = v10;
  *(_QWORD *)(a1 + 344) = v10;
  *(_QWORD *)(a1 + 280) = v10;
  if ( a6 )
    *(_DWORD *)(a1 + 428) |= 1u;
  if ( a7 )
    *(_DWORD *)(a1 + 428) |= 2u;
  else
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 40);
  v11 = *(unsigned __int16 *)(a1 + 418);
  v12 = *(unsigned __int16 *)(a1 + 420);
  *(_WORD *)(a1 + 96) = 48;
  v13 = (v12 + 2 * v11 + 7) & 0xFFFFFFF8;
  v14 = *(_DWORD *)(a1 + 40) - v13;
  *(_DWORD *)(a1 + 80) = v13;
  *(_QWORD *)(a1 + 88) = v14;
  v15 = *(unsigned int *)(a1 + 88);
  v16 = *(_DWORD *)(a1 + 88);
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * *(_DWORD *)(a1 + 40));
    v16 -= *(unsigned __int16 *)(a1 + 96);
  }
  *(_QWORD *)(a1 + 408) = v16;
  v17 = *(unsigned __int16 *)(a1 + 418);
  v18 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 376) = v18;
  v19 = (2 * v17 + 37) & 0xFFFFFFF8;
  v20 = *(_DWORD *)(a1 + 40) - v19;
  *(_DWORD *)(a1 + 76) = v19;
  *(_DWORD *)(a1 + 84) = v20;
  *(_WORD *)(a1 + 256) = a4;
  *(_WORD *)(a1 + 216) = 64;
  v21 = *(_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 236) = 160 * a4 + 64;
  v22 = v18 >> v21;
  v23 = *(unsigned int *)(a1 + 408);
  *(_DWORD *)(a1 + 488) = a5;
  v24 = v22 * v23;
  result = v22 * v15;
  *(_QWORD *)(a1 + 392) = v24;
  *(_QWORD *)(a1 + 400) = v24;
  *(_QWORD *)(a1 + 368) = v22 * v15;
  return result;
}
