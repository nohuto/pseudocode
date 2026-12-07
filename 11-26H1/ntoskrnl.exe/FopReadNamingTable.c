/*
 * XREFs of FopReadNamingTable
 * Callers:
 *     FopValidateFontNameTable
 * Callees:
 *     __security_check_cookie
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     FioFwReadBytesAtOffset
 */

__int64 __fastcall FopReadNamingTable(__int64 a1, unsigned int a2, __int64 *a3)
{
  int BytesAtOffset; // edi
  __int16 v7; // bp
  unsigned __int16 v8; // si
  __int16 v9; // r14
  unsigned __int64 v10; // rcx
  _WORD *Memory; // rax
  __int64 v12; // rbx
  __int64 v13; // r14
  unsigned int v14; // r15d
  __int64 v15; // rbp
  __int128 v17; // [rsp+20h] [rbp-58h] BYREF
  __int16 v18; // [rsp+30h] [rbp-48h]

  v18 = 0;
  v17 = 0LL;
  BytesAtOffset = FioFwReadBytesAtOffset(a1, a2, 6u, &v17);
  if ( BytesAtOffset >= 0 )
  {
    v7 = __ROR2__(v17, 8);
    v8 = __ROR2__(WORD1(v17), 8);
    v9 = __ROR2__(WORD2(v17), 8);
    if ( v8 )
    {
      BytesAtOffset = 0;
      v10 = 12LL * v8 + 18;
    }
    else
    {
      v10 = 18LL;
    }
    Memory = (_WORD *)BgpFwAllocateMemory(v10);
    v12 = (__int64)Memory;
    if ( Memory )
    {
      *Memory = v7;
      Memory[1] = v8;
      Memory[2] = v9;
      v13 = 0LL;
      v14 = a2 + 6;
      while ( 1 )
      {
        if ( (unsigned int)v13 >= v8 )
        {
          *a3 = v12;
          return (unsigned int)BytesAtOffset;
        }
        v15 = 3 * v13;
        BytesAtOffset = FioFwReadBytesAtOffset(a1, v14, 0xCu, (void *)(v12 + 12 * v13 + 6));
        if ( BytesAtOffset < 0 )
        {
          break;
        }
        v13 = (unsigned int)(v13 + 1);
        v14 += 12;
        *(_WORD *)(v12 + 4 * v15 + 6) = __ROR2__(*(_WORD *)(v12 + 4 * v15 + 6), 8);
        *(_WORD *)(v12 + 4 * v15 + 8) = __ROR2__(*(_WORD *)(v12 + 4 * v15 + 8), 8);
        *(_WORD *)(v12 + 4 * v15 + 10) = __ROR2__(*(_WORD *)(v12 + 4 * v15 + 10), 8);
        *(_WORD *)(v12 + 4 * v15 + 12) = __ROR2__(*(_WORD *)(v12 + 4 * v15 + 12), 8);
        *(_WORD *)(v12 + 4 * v15 + 14) = __ROR2__(*(_WORD *)(v12 + 4 * v15 + 14), 8);
        *(_WORD *)(v12 + 4 * v15 + 16) = __ROR2__(*(_WORD *)(v12 + 4 * v15 + 16), 8);
        BytesAtOffset = 0;
      }
      BgpFwFreeMemory(v12);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)BytesAtOffset;
}
