/*
 * XREFs of QatSubmitWorkToCpu
 * Callers:
 *     AccelpSiovSubmitWorkToCpu
 * Callees:
 *     crc32
 *     RtlCompressBuffer
 *     RtlDecompressBufferEx
 */

__int64 __fastcall QatSubmitWorkToCpu(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // ecx
  unsigned __int64 v6; // rsi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  USHORT v10; // r10
  NTSTATUS v11; // edi
  ULONG v12; // r8d
  const __m128i *v13; // rdx
  char v14; // al
  ULONG FinalCompressedSize; // [rsp+50h] [rbp+8h] BYREF

  *(_BYTE *)(a2 + 6) = 1;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a3 + 8);
  v6 = v4 & 0xFFFFFFFFFFFFFFFCuLL;
  FinalCompressedSize = 0;
  v7 = v5 - 1;
  if ( v7 && (v8 = v7 - 1) != 0 && (v9 = v8 - 2) != 0 )
  {
    v10 = 4;
    if ( v9 != 4 )
    {
      v10 = 0;
    }
  }
  else
  {
    v10 = 7;
  }
  if ( *(_BYTE *)(v6 + 2) != 9 )
  {
    goto LABEL_8;
  }
  v11 = 0;
  switch ( *(_BYTE *)(v6 + 1) )
  {
    case 0:
      return (unsigned int)v11;
    case 1:
      v11 = RtlCompressBuffer(
              v10,
              *(PUCHAR *)(v6 + 32),
              *(_DWORD *)(v6 + 48),
              *(PUCHAR *)(v6 + 40),
              *(_DWORD *)(v6 + 60),
              0x1000u,
              &FinalCompressedSize,
              *(PVOID *)(a3 + 56));
      if ( v11 >= 0 )
      {
        *(_DWORD *)(a2 + 20) = FinalCompressedSize;
        *(_WORD *)(a2 + 5) = 0;
        *(_BYTE *)(a2 + 4) = 0;
        v12 = *(_DWORD *)(v6 + 48);
        v13 = *(const __m128i **)(v6 + 32);
        goto LABEL_20;
      }
      break;
    case 2:
      v11 = RtlDecompressBufferEx(
              v10,
              *(PUCHAR *)(v6 + 40),
              *(_DWORD *)(v6 + 60),
              *(PUCHAR *)(v6 + 32),
              *(_DWORD *)(v6 + 48),
              &FinalCompressedSize,
              *(PVOID *)(a3 + 56));
      if ( v11 >= 0 )
      {
        v12 = FinalCompressedSize;
        *(_DWORD *)(a2 + 20) = FinalCompressedSize;
        *(_WORD *)(a2 + 5) = 0;
        *(_BYTE *)(a2 + 4) = 0;
        v13 = *(const __m128i **)(v6 + 40);
LABEL_20:
        *(_DWORD *)(a2 + 24) = crc32(0, v13, v12);
        return (unsigned int)v11;
      }
      break;
    default:
      *(_BYTE *)(a2 + 6) = 32;
LABEL_8:
      v11 = STATUS_INVALID_PARAMETER;
      *(_BYTE *)(a2 + 4) = -13;
      return (unsigned int)v11;
  }
  v14 = 32;
  *(_BYTE *)(a2 + 4) = -13;
  if ( v11 == STATUS_BUFFER_TOO_SMALL )
  {
    v14 = 16;
  }
  *(_BYTE *)(a2 + 6) = v14;
  return (unsigned int)v11;
}
