/*
 * XREFs of RtlpUpdateUCRIndexRemove
 * Callers:
 *     RtlpRemoveUCRBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpUpdateUCRIndexRemove(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rsi
  unsigned int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v15; // rdx

  result = *(_QWORD *)(a1 + 320);
  if ( result )
  {
    v4 = a2[5];
    v5 = v4 >> 12;
    while ( 1 )
    {
      v6 = *(unsigned int *)(result + 8);
      if ( v5 < v6 )
      {
        v7 = v6 - 1;
        goto LABEL_7;
      }
      if ( !*(_QWORD *)result )
      {
        break;
      }
      result = *(_QWORD *)result;
    }
    v7 = v6 - 1;
    LODWORD(v5) = v6 - 1;
LABEL_7:
    v8 = *(_QWORD *)(result + 48);
    v9 = v5 - *(_DWORD *)(result + 24);
    v10 = 2 * v9;
    if ( !*(_DWORD *)(result + 12) )
    {
      v10 = v9;
    }
    v11 = (unsigned int)v10;
    v12 = *(__int64 **)(v8 + 8 * v10);
    --*(_DWORD *)(result + 16);
    if ( (_DWORD)v5 == v7 )
    {
      --*(_DWORD *)(result + 20);
    }
    if ( v12 == a2 )
    {
      v13 = *a2;
      v14 = *(_QWORD *)(result + 32);
      if ( !*(_QWORD *)result )
      {
        LODWORD(v6) = v7;
      }
      if ( (unsigned int)v5 >= (unsigned int)v6 )
      {
        if ( v13 == v14 )
        {
LABEL_17:
          *(_QWORD *)(v8 + 8 * v11) = 0LL;
          v15 = *(_QWORD *)(result + 40);
          result = (unsigned int)~(1 << (v9 & 0x1F));
          *(_DWORD *)(v15 + 4LL * (v9 >> 5)) &= result;
          return result;
        }
      }
      else if ( v13 == v14 || (_DWORD)v4 != *(_DWORD *)(v13 + 40) )
      {
        goto LABEL_17;
      }
      *(_QWORD *)(v8 + 8 * v11) = v13;
    }
  }
  return result;
}
