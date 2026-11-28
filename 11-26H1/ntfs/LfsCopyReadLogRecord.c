/*
 * XREFs of LfsCopyReadLogRecord @ 0x1401B71E8
 * Callers:
 *     LfsReadRestartArea @ 0x14011764C (LfsReadRestartArea.c)
 *     LfsFindLogRecord @ 0x1401B8420 (LfsFindLogRecord.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 a2, char *a3, _DWORD *a4)
{
  PVOID v7; // r8
  int v8; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // r13d
  size_t v11; // rsi
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-98h]
  int v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+58h] [rbp-60h] BYREF
  __int64 v16; // [rsp+60h] [rbp-58h]
  PVOID Bcb; // [rsp+68h] [rbp-50h] BYREF
  __int64 v18; // [rsp+70h] [rbp-48h]
  char v19; // [rsp+C0h] [rbp+8h] BYREF
  _QWORD *v20; // [rsp+C8h] [rbp+10h]
  char *v21; // [rsp+D0h] [rbp+18h]

  v20 = (_QWORD *)a2;
  v7 = 0LL;
  Bcb = 0LL;
  v15 = 0LL;
  v16 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v8 = *(_DWORD *)(a1 + 48) & v16;
  LODWORD(v16) = v8;
  v9 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * *(_DWORD *)a2));
  v10 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 40) - v9;
    if ( v10 <= (unsigned int)v11 )
      v11 = v10;
    v10 -= v11;
    if ( v7 )
    {
      CcUnpinData(v7);
      Bcb = 0LL;
    }
    LOBYTE(v14) = 1;
    LOBYTE(v13) = 0;
    LfsPinOrMapData(a1, v16, *(unsigned int *)(a1 + 40), 0LL, v13, v14, &v19, &v15, &Bcb, a4, v10);
    if ( *(_QWORD *)(v15 + 8) < *v20 )
    {
      *a4 = 22;
      ExRaiseStatus(-1073741774);
    }
    memmove(a3, (const void *)(v15 + v9), v11);
    if ( !v10 )
      break;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v12 = *(_QWORD *)(v15 + 8);
      if ( v12 == *(_QWORD *)(v15 + 32) || *v20 > v12 )
      {
        *a4 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( (*(_DWORD *)(v15 + 16) & 1) != 0 )
    {
      *a4 = 23;
      ExRaiseStatus(-1073741774);
    }
    v18 = v16;
    LODWORD(v18) = v8 & *(_DWORD *)(a1 + 48);
    v16 = v18 + *(unsigned int *)(a1 + 40);
    if ( v16 >= *(_QWORD *)(a1 + 32) )
      v16 = *(_QWORD *)(a1 + 56);
    v9 = *(_DWORD *)(a1 + 80);
    a3 += v11;
    v21 = a3;
    v7 = Bcb;
    v8 = v16;
  }
  if ( (*(_DWORD *)(v15 + 16) & 1) == 0 || (*(_DWORD *)(a1 + 428) & 8) != 0 && *v20 > *(_QWORD *)(v15 + 32) )
  {
    *a4 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
