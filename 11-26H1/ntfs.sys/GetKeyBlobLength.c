/*
 * XREFs of GetKeyBlobLength
 * Callers:
 *     GetKeyBlobBufferEx
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKeyBlobLength(unsigned int a1)
{
  int v2; // r9d
  int v3; // r10d
  int v4; // r8d
  unsigned int v5; // ecx
  __int64 result; // rax
  ULONG v7; // ecx

  switch ( a1 )
  {
    case 0x6601u:
      goto LABEL_22;
    case 0x6603u:
      v5 = 471;
      goto LABEL_20;
    case 0x6604u:
      v7 = dword_140097F18;
LABEL_16:
      v5 = v7 + 111;
      goto LABEL_8;
    case 0x660Eu:
      v2 = NumberOfBytes + 7;
      v3 = Size + 7;
      v4 = dword_140097F20 + 7;
      v5 = 499;
      if ( (((_DWORD)Size + 7) & 0xFFFFFFF8)
         + (unsigned __int64)(((_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8)
         + (((_DWORD)dword_140097F20 + 7) & 0xFFFFFFF8)
         + 144LL < 0x1F3 )
      {
        goto LABEL_20;
      }
      goto LABEL_7;
    case 0x6610u:
      v2 = NumberOfBytes + 7;
      v3 = Size + 7;
      v4 = dword_140097F20 + 7;
      if ( (((_DWORD)Size + 7) & 0xFFFFFFF8)
         + (unsigned __int64)(((_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8)
         + (((_DWORD)dword_140097F20 + 7) & 0xFFFFFFF8)
         + 144LL < 0x273 )
      {
        return 627;
      }
LABEL_7:
      v5 = (v3 & 0xFFFFFFF8) + (v4 & 0xFFFFFFF8) + (v2 & 0xFFFFFFF8) + 144;
      goto LABEL_8;
  }
  if ( a1 != 536897040 && a1 != 1073767952 )
  {
LABEL_22:
    v7 = dword_140097F08;
    goto LABEL_16;
  }
  if ( (unsigned __int8)XboxCryptoSupported() )
  {
    v5 = XboxCryptoGetKeySize(a1) + 88;
  }
  else
  {
    v5 = ((Size + 7) & 0xFFFFFFF8) + 144 + ((dword_140097F20 + 7) & 0xFFFFFFF8) + ((dword_140097ED8 + 7) & 0xFFFFFFF8);
  }
LABEL_8:
  if ( v5 >= 0x273 )
  {
    return v5;
  }
LABEL_20:
  result = 627LL;
  if ( !byte_140097F25 )
  {
    return v5;
  }
  return result;
}
