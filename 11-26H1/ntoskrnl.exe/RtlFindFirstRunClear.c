/*
 * XREFs of RtlFindFirstRunClear
 * Callers:
 *     PnprMirrorMarkedPages
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlFindFirstRunClear(PRTL_BITMAP BitMapHeader, PULONG StartingIndex)
{
  unsigned int SizeOfBitMap; // r11d
  ULONG v3; // r9d
  unsigned int *Buffer; // rbx
  ULONG v6; // r8d
  unsigned int *v7; // rdx
  unsigned int v8; // r10d
  unsigned int *v9; // rdi
  unsigned int v10; // r10d
  __int64 v11; // rcx
  unsigned __int64 i; // rax
  unsigned int *v13; // rcx
  unsigned int v14; // r9d

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v3 = 0;
  if ( BitMapHeader->SizeOfBitMap )
  {
    Buffer = BitMapHeader->Buffer;
    v6 = BitMapHeader->SizeOfBitMap;
    v7 = Buffer;
    v8 = *Buffer;
    v9 = &Buffer[(unsigned __int64)(SizeOfBitMap - 1) >> 5];
    while ( 1 )
    {
      v10 = ~v8;
      if ( v10 )
      {
        break;
      }
      if ( ++v7 > v9 )
      {
        goto LABEL_15;
      }
      v8 = *v7;
    }
    _BitScanForward64((unsigned __int64 *)&v11, v10);
    if ( (unsigned int)v11 + 32 * (unsigned int)(v7 - Buffer) <= SizeOfBitMap )
    {
      v6 = v11 + 32 * (v7 - Buffer);
      for ( i = ~(v10 | ((1 << v11) - 1)); ; i = *v7 )
      {
        if ( (_DWORD)i )
        {
          _BitScanForward64(&i, i);
          goto LABEL_12;
        }
        v13 = v7++;
        if ( v7 > v9 )
        {
          break;
        }
      }
      LODWORD(i) = 32;
      v7 = v13;
LABEL_12:
      v14 = SizeOfBitMap;
      if ( 32 * (unsigned int)(v7 - Buffer) + (unsigned int)i <= SizeOfBitMap )
      {
        v14 = 32 * (v7 - Buffer) + i;
      }
      v3 = v14 - v6;
    }
  }
  else
  {
    v6 = 0;
  }
LABEL_15:
  *StartingIndex = v6;
  return v3;
}
