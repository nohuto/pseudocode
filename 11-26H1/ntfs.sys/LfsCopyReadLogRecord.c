/*
 * XREFs of LfsCopyReadLogRecord
 * Callers:
 *     LfsFindLogRecord
 *     LfsReadRestartArea
 * Callees:
 *     LfsPinOrMapData
 *     memmove
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 a2, char *a3, _DWORD *a4)
{
  PVOID v7; // r8
  ULONG LowPart; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // r13d
  size_t v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-98h]
  _QWORD *v14; // [rsp+58h] [rbp-60h] BYREF
  LARGE_INTEGER v15; // [rsp+60h] [rbp-58h]
  PVOID Bcb; // [rsp+68h] [rbp-50h] BYREF
  LARGE_INTEGER v17; // [rsp+70h] [rbp-48h]
  char v18; // [rsp+C0h] [rbp+8h] BYREF
  _QWORD *v19; // [rsp+C8h] [rbp+10h]
  char *v20; // [rsp+D0h] [rbp+18h]

  v19 = (_QWORD *)a2;
  v7 = 0LL;
  Bcb = 0LL;
  v14 = 0LL;
  v15.QuadPart = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  LowPart = *(_DWORD *)(a1 + 48) & v15.LowPart;
  v15.LowPart = LowPart;
  v9 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * *(_DWORD *)a2));
  v10 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 40) - v9;
    if ( v10 <= (unsigned int)v11 )
    {
      v11 = v10;
    }
    v10 -= v11;
    if ( v7 )
    {
      CcUnpinData(v7);
      Bcb = 0LL;
    }
    LOBYTE(v13) = 0;
    LfsPinOrMapData(a1, v15, *(_DWORD *)(a1 + 40), 0, v13, 1, &v18, (PVOID *)&v14, &Bcb, a4);
    if ( v14[1] < *v19 )
    {
      *a4 = 22;
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    memmove(a3, (char *)v14 + v9, v11);
    if ( !v10 )
    {
      break;
    }
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v12 = v14[1];
      if ( v12 == v14[4] || *v19 > v12 )
      {
        *a4 = 23;
        ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
      }
    }
    else if ( (v14[2] & 1) != 0 )
    {
      *a4 = 23;
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v17 = v15;
    v17.LowPart = LowPart & *(_DWORD *)(a1 + 48);
    v15.QuadPart = v17.QuadPart + *(unsigned int *)(a1 + 40);
    if ( v15.QuadPart >= *(_QWORD *)(a1 + 32) )
    {
      v15 = *(LARGE_INTEGER *)(a1 + 56);
    }
    v9 = *(_DWORD *)(a1 + 80);
    a3 += v11;
    v20 = a3;
    v7 = Bcb;
    LowPart = v15.LowPart;
  }
  if ( (v14[2] & 1) == 0 || (*(_DWORD *)(a1 + 428) & 8) != 0 && *v19 > v14[4] )
  {
    *a4 = 23;
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
