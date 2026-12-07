/*
 * XREFs of BcpGetComponentOffsets
 * Callers:
 *     BgpFwDisplayBugCheckScreen
 * Callees:
 *     BcpDisplayProgress
 *     BcpSetCursorPosition
 */

__int64 __fastcall BcpGetComponentOffsets(int *a1, _DWORD *a2, int *a3, int a4, int a5, char a6)
{
  int *v7; // r8
  int v8; // r10d
  __int64 v10; // r11
  int v12; // r9d
  __int64 v13; // rbx
  int v14; // r12d
  int v15; // esi
  int v16; // r14d
  unsigned int i; // edi
  int v18; // edx
  int v19; // ecx
  int v20; // ecx

  *(_QWORD *)a1 = BcpCursor;
  v7 = dword_140E0F130;
  v8 = 0;
  v10 = a4;
  v12 = dword_140EF03F0;
  v13 = 21 * v10;
  a1[2] = dword_140EF03F0;
  v14 = dword_140E0F130[21 * v10 + 4] + dword_140E0F130[21 * v10 + 8];
  *a1 = v14;
  v15 = v12 + dword_140E0F130[21 * v10 + 11];
  a1[1] = v15;
  v16 = v15 + dword_140E0F130[21 * v10 + 11];
  a1[2] = v16;
  if ( a6 )
  {
    dword_140EF4910 |= 0x1000000u;
    for ( i = 0; i <= 0x64; ++i )
    {
      v8 = BcpDisplayProgress(i, v10, (__int64)v7);
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      if ( __PAIR64__(v15, v14) < BcpProgressEnd )
      {
        v14 = BcpProgressEnd;
        v15 = HIDWORD(BcpProgressEnd);
        v16 = dword_140EF4888;
      }
      BcpSetCursorPosition(*a1, a1[1], a1 + 2);
      LODWORD(v10) = a4;
    }
    dword_140EF4910 &= ~0x1000000u;
  }
  v18 = dword_140E0F130[v13 + 4] + dword_140E0F130[v13 + 8];
  *a3 = v18;
  a3[1] = v16 + dword_140E0F130[v13 + 13];
  if ( a5 )
  {
    v19 = dword_140E0F130[v13 + 14] + a5;
  }
  else
  {
    v19 = 0;
  }
  *a2 = v18 + v19;
  v20 = v16 + dword_140E0F130[v13 + 15];
  a2[1] = v20;
  a2[2] = dword_140E0F130[v13 + 11] + v20;
  return (unsigned int)v8;
}
