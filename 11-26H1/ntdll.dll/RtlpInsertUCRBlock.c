/*
 * XREFs of RtlpInsertUCRBlock
 * Callers:
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 * Callees:
 *     RtlpFindUCREntry
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpInsertUCRBlock(__int64 a1, __int64 **a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdi
  __int64 *UCREntry; // rax
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 *v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  int v11; // r8d
  unsigned int v12; // r9d
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rcx
  __int64 *v19; // r8
  __int64 v20; // r9

  v3 = (unsigned __int64)a2[5];
  v4 = a1;
  if ( v3 )
  {
    UCREntry = RtlpFindUCREntry(a1, v3);
    v6 = (__int64 *)UCREntry[1];
    if ( (__int64 *)*v6 == UCREntry )
    {
      *a2 = UCREntry;
      a2[1] = v6;
      *v6 = (__int64)a2;
      UCREntry[1] = (__int64)a2;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, (unsigned __int64)UCREntry, 0LL, *v6, 0LL);
    }
    v7 = *(__int64 **)(v4 + 320);
    if ( v7 )
    {
      v8 = a2[5];
      v9 = (unsigned __int64)v8 >> 12;
      while ( 1 )
      {
        v10 = *((unsigned int *)v7 + 2);
        if ( v9 < v10 )
        {
          v11 = v10 - 1;
          goto LABEL_10;
        }
        if ( !*v7 )
        {
          break;
        }
        v7 = (__int64 *)*v7;
      }
      v11 = v10 - 1;
      LODWORD(v9) = v10 - 1;
LABEL_10:
      ++*((_DWORD *)v7 + 4);
      v12 = v9 - *((_DWORD *)v7 + 6);
      v13 = v7[6];
      v14 = 2 * v12;
      if ( !*((_DWORD *)v7 + 3) )
      {
        v14 = v12;
      }
      v15 = (unsigned int)v14;
      v16 = *(_QWORD *)(v13 + 8 * v14);
      if ( (_DWORD)v9 == v11 )
      {
        ++*((_DWORD *)v7 + 5);
      }
      if ( !v16 || (int)v8 - *(_DWORD *)(v16 + 40) <= 0 )
      {
        *(_QWORD *)(v13 + 8 * v15) = a2;
        if ( !v16 )
        {
          *(_DWORD *)(v7[5] + 4LL * (v12 >> 5)) |= 1 << (v12 & 0x1F);
        }
      }
    }
  }
  v17 = *((unsigned __int8 *)a2 - 2);
  if ( (_BYTE)v17 )
  {
    v4 = ((unsigned __int64)(a2 - 2) & 0xFFFFFFFFFFFF0000uLL) - (v17 << 16) + 0x10000;
  }
  v18 = *(__int64 **)(v4 + 96);
  v19 = (__int64 *)(v4 + 96);
  v20 = v18[1];
  if ( v20 == v4 + 96 )
  {
    a2[3] = v19;
    a2[2] = v18;
    v18[1] = (__int64)(a2 + 2);
    *v19 = (__int64)(a2 + 2);
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v19, v20, 0LL, 0LL);
  }
}
