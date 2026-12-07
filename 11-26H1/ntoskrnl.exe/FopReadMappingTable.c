/*
 * XREFs of FopReadMappingTable
 * Callers:
 *     FopInitializeFonts
 * Callees:
 *     __security_check_cookie
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     FioFwReadBytesAtOffset
 *     FopFreeMappingTable
 *     FopReadCmapTable
 */

__int64 __fastcall FopReadMappingTable(__int64 a1, unsigned int a2, __int64 *a3)
{
  int v6; // eax
  __int64 v7; // rbp
  int BytesAtOffset; // ebx
  __int64 v9; // rax
  unsigned int i; // ecx
  int v11; // ecx
  int v12; // r15d
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // si
  __int64 Memory; // rax
  __int64 v16; // rdi
  unsigned int v17; // r14d
  _WORD *v18; // rax
  _WORD *v19; // rsi
  unsigned int v20; // r14d
  unsigned int j; // edx
  __int64 v22; // rcx
  int v23; // edx
  __int64 v25; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+28h] [rbp-50h] BYREF
  int v27; // [rsp+30h] [rbp-48h]
  __int16 v28; // [rsp+34h] [rbp-44h]

  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v25 = 0LL;
  v6 = FopReadCmapTable(a1, a2, &v25);
  v7 = v25;
  BytesAtOffset = v6;
  if ( v6 >= 0 )
  {
    v9 = v25 + 4;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(unsigned __int16 *)(v25 + 2) )
      {
        goto LABEL_20;
      }
      if ( *(_WORD *)v9 == 3 && *(_WORD *)(v9 + 2) == 1 )
      {
        break;
      }
      v9 += 8LL;
    }
    v11 = *(_DWORD *)(v9 + 4);
    if ( v11 )
    {
      v12 = a2 + v11;
      BytesAtOffset = FioFwReadBytesAtOffset(a1, a2 + v11, 0xEu, &v26);
      if ( BytesAtOffset < 0 )
      {
        goto LABEL_21;
      }
      if ( __ROR2__(v26, 8) != 4 )
      {
        BytesAtOffset = -1073741701;
        goto LABEL_21;
      }
      v13 = __ROR2__(WORD1(v26), 8);
      v14 = __ROR2__(HIWORD(v26), 8);
      Memory = BgpFwAllocateMemory(0x38uLL);
      v16 = Memory;
      if ( !Memory )
      {
        BytesAtOffset = -1073741801;
        goto LABEL_21;
      }
      *(_OWORD *)Memory = 0LL;
      v17 = v13 - 14;
      *(_OWORD *)(Memory + 16) = 0LL;
      *(_OWORD *)(Memory + 32) = 0LL;
      *(_QWORD *)(Memory + 48) = 0LL;
      *(_DWORD *)Memory = v14 >> 1;
      v18 = (_WORD *)BgpFwAllocateMemory(v17);
      v19 = v18;
      if ( !v18 )
      {
        BytesAtOffset = -1073741801;
LABEL_16:
        FopFreeMappingTable(v16);
        goto LABEL_21;
      }
      *(_QWORD *)(v16 + 8) = v18;
      BytesAtOffset = FioFwReadBytesAtOffset(a1, v12 + 14, v17 & 0xFFFFFFFE, v18);
      if ( BytesAtOffset < 0 )
      {
        goto LABEL_16;
      }
      v20 = v17 >> 1;
      for ( j = 0; j < v20; v19[v22] = __ROR2__(v19[v22], 8) )
      {
        v22 = j++;
      }
      v23 = *(_DWORD *)v16;
      *(_QWORD *)(v16 + 24) = v19;
      *(_QWORD *)(v16 + 16) = (char *)v19 + (unsigned int)(2 * v23 + 2);
      *(_QWORD *)(v16 + 32) = (char *)v19 + ((4 * v23) | 2u);
      *(_QWORD *)(v16 + 40) = (char *)v19 + (unsigned int)(6 * v23 + 2);
      *(_QWORD *)(v16 + 48) = (char *)v19 + ((8 * v23) | 2u);
      BytesAtOffset = 0;
      *a3 = v16;
    }
    else
    {
LABEL_20:
      BytesAtOffset = -1073741275;
    }
  }
LABEL_21:
  if ( v7 )
  {
    BgpFwFreeMemory(v7);
  }
  return (unsigned int)BytesAtOffset;
}
