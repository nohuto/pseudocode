/*
 * XREFs of FopReadCmapTable
 * Callers:
 *     FopReadMappingTable
 * Callees:
 *     __security_check_cookie
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     FioFwReadBytesAtOffset
 */

__int64 __fastcall FopReadCmapTable(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int BytesAtOffset; // ebx
  unsigned __int16 v7; // si
  unsigned __int64 v8; // rcx
  unsigned int v9; // eax
  _DWORD *Memory; // rdi
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  __int64 v13; // rbp
  __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h]

  v15 = 0LL;
  v16 = 0;
  BytesAtOffset = FioFwReadBytesAtOffset(a1, a2, 4u, &v15);
  if ( BytesAtOffset >= 0 )
  {
    v7 = __ROR2__(WORD1(v15), 8);
    LOWORD(v15) = __ROR2__(v15, 8);
    WORD1(v15) = v7;
    if ( (_WORD)v15 )
    {
      return (unsigned int)-1073741701;
    }
    else
    {
      v8 = 12LL;
      if ( v7 )
      {
        v9 = (8 * v7) | 4;
        if ( v9 < 0xC )
        {
          return (unsigned int)-1073741675;
        }
        v8 = v9;
        BytesAtOffset = 0;
      }
      Memory = (_DWORD *)BgpFwAllocateMemory(v8);
      if ( Memory )
      {
        v11 = 0;
        *Memory = v15;
        v12 = a2 + 4;
        while ( 1 )
        {
          if ( v11 >= v7 )
          {
            *a3 = Memory;
            return (unsigned int)BytesAtOffset;
          }
          v13 = 2LL * v11;
          BytesAtOffset = FioFwReadBytesAtOffset(a1, v12, 8u, (char *)Memory + ((v13 * 4) | 4));
          if ( BytesAtOffset < 0 )
          {
            break;
          }
          ++v11;
          v12 += 8;
          LOWORD(Memory[v13 + 1]) = __ROR2__(Memory[v13 + 1], 8);
          HIWORD(Memory[v13 + 1]) = __ROR2__(HIWORD(Memory[v13 + 1]), 8);
          Memory[v13 + 2] = _byteswap_ulong(Memory[v13 + 2]);
          BytesAtOffset = 0;
        }
        BgpFwFreeMemory((__int64)Memory);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)BytesAtOffset;
}
