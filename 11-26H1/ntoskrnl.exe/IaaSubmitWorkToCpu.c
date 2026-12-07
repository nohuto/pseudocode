/*
 * XREFs of IaaSubmitWorkToCpu
 * Callers:
 *     AccelpSiovSubmitWorkToCpu
 * Callees:
 *     crc32
 *     RtlCompressBuffer
 *     RtlDecompressBufferEx
 */

__int64 __fastcall IaaSubmitWorkToCpu(__int64 a1, char *a2, __int64 a3)
{
  char v3; // r9
  char v5; // al
  unsigned int v6; // edi
  USHORT v8; // cx
  NTSTATUS v9; // eax
  char v10; // cl
  ULONG v11; // r8d
  const __m128i *v12; // rdx
  USHORT v13; // cx
  char v14; // al
  char v15; // al
  ULONG FinalUncompressedSize; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a2;
  v5 = *a2;
  FinalUncompressedSize = 0;
  v6 = 0;
  *a2 = v5 & 0xC0 | 1;
  if ( *(_BYTE *)(a1 + 7) && *(_BYTE *)(a1 + 7) != 2 )
  {
    if ( *(_BYTE *)(a1 + 7) != 66 )
    {
      if ( *(_BYTE *)(a1 + 7) != 67 )
      {
        v6 = -1073741811;
        *a2 = v3 & 0xC0 | 0x20;
        return v6;
      }
      if ( *(_DWORD *)(a3 + 8) == 1 || *(_DWORD *)(a3 + 8) == 2 )
      {
        v8 = 7;
      }
      else if ( *(_DWORD *)(a3 + 8) == 8 )
      {
        v8 = 4;
      }
      else
      {
        v8 = 0;
      }
      v9 = RtlCompressBuffer(
             v8,
             *(PUCHAR *)(a1 + 16),
             *(_DWORD *)(a1 + 32),
             *(PUCHAR *)(a1 + 24),
             *(_DWORD *)(a1 + 48),
             0x1000u,
             &FinalUncompressedSize,
             *(PVOID *)(a3 + 56));
      v10 = *a2;
      v6 = v9;
      if ( v9 < 0 )
      {
        if ( v9 == STATUS_BUFFER_TOO_SMALL )
        {
          a2[1] = 25;
          *a2 = v10 & 0xC0 | 0xA;
        }
        else
        {
          *a2 = v10 & 0xC0 | 0x20;
        }
        return v6;
      }
      *((_DWORD *)a2 + 6) = FinalUncompressedSize;
      *a2 = v10 & 0xC0 | 1;
      v11 = *(_DWORD *)(a1 + 32);
      v12 = *(const __m128i **)(a1 + 16);
LABEL_17:
      *((_DWORD *)a2 + 8) = crc32(0, v12, v11);
      return v6;
    }
    if ( *(_DWORD *)(a3 + 8) == 1 || *(_DWORD *)(a3 + 8) == 2 )
    {
      v13 = 7;
    }
    else if ( *(_DWORD *)(a3 + 8) == 8 )
    {
      v13 = 4;
    }
    else
    {
      v13 = 0;
    }
    v6 = RtlDecompressBufferEx(
           v13,
           *(PUCHAR *)(a1 + 24),
           *(_DWORD *)(a1 + 48),
           *(PUCHAR *)(a1 + 16),
           *(_DWORD *)(a1 + 32),
           &FinalUncompressedSize,
           *(PVOID *)(a3 + 56));
    v14 = *a2;
    if ( (v6 & 0x80000000) == 0 )
    {
      v11 = FinalUncompressedSize;
      *((_DWORD *)a2 + 6) = FinalUncompressedSize;
      *a2 = v14 & 0xC0 | 1;
      v12 = *(const __m128i **)(a1 + 24);
      goto LABEL_17;
    }
    if ( v6 == -1073741789 )
    {
      a2[1] = 25;
      v15 = v14 & 0xC0 | 0xA;
    }
    else
    {
      v15 = v14 & 0xC0 | 0x20;
    }
    *a2 = v15;
  }
  return v6;
}
