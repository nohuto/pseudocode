/*
 * XREFs of RtlpValidateRange
 * Callers:
 *     RtlpValidateRemoteDebugInformation
 * Callees:
 *     RtlSetBits
 */

char __fastcall RtlpValidateRange(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        PRTL_BITMAP BitMapHeader)
{
  unsigned __int64 v5; // rdx
  ULONG v6; // r10d
  bool v7; // al
  unsigned int *Buffer; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebp
  unsigned int *v13; // rax
  unsigned int *v14; // rcx
  unsigned int v15; // r8d

  if ( !a4 )
  {
    return 0;
  }
  if ( a1 > a3 )
  {
    return 0;
  }
  if ( a3 + a4 < a3 )
  {
    return 0;
  }
  v5 = a1 + a2;
  if ( v5 < a1 )
  {
    return 0;
  }
  if ( a3 + a4 > v5 )
  {
    return 0;
  }
  v6 = a3 - a1;
  if ( (unsigned int)(a3 - a1) >= BitMapHeader->SizeOfBitMap )
  {
    return 0;
  }
  if ( (unsigned int)a4 > 1 )
  {
    if ( BitMapHeader->SizeOfBitMap - v6 < (unsigned int)a4 )
    {
      return 0;
    }
    Buffer = BitMapHeader->Buffer;
    v10 = 4 * ((unsigned __int64)((unsigned int)a4 + v6 - 1) >> 5);
    v11 = 4 * ((unsigned __int64)v6 >> 5);
    v12 = Buffer[v11 / 4];
    if ( v11 != v10 )
    {
      if ( ((-1 << v6) & v12) == 0 )
      {
        v13 = &Buffer[v11 / 4 + 1];
        v14 = &Buffer[v10 / 4];
        while ( 1 )
        {
          v15 = *v13;
          if ( v13 == v14 )
          {
            break;
          }
          if ( v15 )
          {
            return 0;
          }
          ++v13;
        }
        if ( ((0xFFFFFFFF >> -(char)(a4 + v6)) & v15) == 0 )
        {
          goto LABEL_11;
        }
      }
      return 0;
    }
    v7 = ((0xFFFFFFFF >> (32 - a4) << v6) & v12) == 0;
  }
  else
  {
    if ( (_DWORD)a4 != 1 )
    {
      return 0;
    }
    v7 = !_bittest((const signed __int32 *)&BitMapHeader->Buffer[(unsigned __int64)v6 >> 5], v6 & 0x1F);
  }
  if ( v7 )
  {
LABEL_11:
    RtlSetBits(BitMapHeader, v6, a4);
    return 1;
  }
  return 0;
}
