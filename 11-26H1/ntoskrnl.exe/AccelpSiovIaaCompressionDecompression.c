/*
 * XREFs of AccelpSiovIaaCompressionDecompression
 * Callers:
 *     AccelpSiovIaaOperationHandler
 * Callees:
 *     AccelpPrepareCompressionBufferForHeader
 *     IaaBuildDescriptorCommon
 *     IaaBuildDescriptorFixedCompress
 *     IaaBuildDescriptorHuffmanCompress
 *     IaaBuildDescriptorHuffmanDecompress
 *     IaapSetAecsDecompressionHuffmanTable
 */

__int64 __fastcall AccelpSiovIaaCompressionDecompression(__int64 a1, unsigned __int8 a2, int a3, char a4, char a5)
{
  int v5; // eax
  unsigned int v10; // ebp
  int v11; // r10d
  int v12; // ecx
  __int64 v13; // rbx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ebx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // r10
  __int64 v24; // r11

  v5 = *(_DWORD *)(a1 + 96);
  if ( v5 != 4 )
  {
    v11 = *(_DWORD *)a1;
    if ( v5 == 2 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL) != 2 )
      {
        return (unsigned int)-1073741811;
      }
      v10 = AccelpPrepareCompressionBufferForHeader(a1);
      if ( (v10 & 0x80000000) != 0 )
      {
        return v10;
      }
    }
    v12 = *(_DWORD *)(a1 + 96);
    if ( ((v12 - 1) & 0xFFFFFFFC) != 0 || v12 == 3 || *(_DWORD *)(a1 + 100) != 1 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 72LL);
      if ( !v13 )
      {
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      v13 = 0LL;
    }
    v10 = 0;
    if ( v11 == 512 )
    {
      v14 = v12 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 2;
          if ( v16 )
          {
            if ( v16 == 4 )
            {
              IaaBuildDescriptorHuffmanCompress(
                *(_QWORD *)(a1 + 32),
                *(_QWORD *)(a1 + 40),
                *(_OWORD **)(*(_QWORD *)(a1 + 88) + 64LL),
                (_OWORD *)(v13 + 12616),
                *(_QWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 64),
                *(_QWORD *)(a1 + 72),
                *(_DWORD *)(a1 + 80),
                **(_BYTE **)(a1 + 104),
                a2,
                a3,
                a4,
                a5);
              return v10;
            }
            return (unsigned int)-1073741811;
          }
        }
      }
      if ( *(_DWORD *)(a1 + 100) == 1 )
      {
        IaaBuildDescriptorFixedCompress(
          *(_QWORD *)(a1 + 32),
          *(_QWORD *)(a1 + 40),
          *(_QWORD *)(*(_QWORD *)(a1 + 88) + 64LL),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 64),
          *(_QWORD *)(a1 + 72),
          *(_DWORD *)(a1 + 80),
          a2,
          a3,
          a4,
          a5);
        return v10;
      }
    }
    else
    {
      v17 = v12 - 1;
      if ( v17 && (v18 = v17 - 1) != 0 && (v19 = v18 - 2) != 0 )
      {
        if ( v19 == 4 )
        {
          IaaBuildDescriptorHuffmanDecompress(
            *(_QWORD *)(a1 + 32),
            *(_QWORD *)(a1 + 40),
            *(_QWORD *)(*(_QWORD *)(a1 + 88) + 64LL),
            *(_QWORD *)(a1 + 56),
            *(_DWORD *)(a1 + 64),
            *(_QWORD *)(a1 + 72),
            *(_DWORD *)(a1 + 80),
            **(_BYTE **)(a1 + 112),
            *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1LL),
            *(_BYTE *)(*(_QWORD *)(a1 + 112) + 2LL),
            *(_BYTE *)(*(_QWORD *)(a1 + 112) + 3LL),
            a2,
            a3,
            a4,
            a5);
          IaapSetAecsDecompressionHuffmanTable(
            v13 + 12616,
            *(_QWORD *)(*(_QWORD *)(a1 + 88) + 64LL),
            (_WORD *)(v13 + 15176),
            v13 + 16200,
            (_WORD *)(v13 + 17224));
          return v10;
        }
      }
      else if ( *(_DWORD *)(a1 + 100) == 1 )
      {
        v20 = *(_DWORD *)(a1 + 80);
        v21 = *(_DWORD *)(a1 + 64);
        IaaBuildDescriptorCommon(66, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), a2, a3, a4, a5);
        *(_WORD *)(v22 + 38) |= 0x1Fu;
        *(_QWORD *)(v22 + 16) = v23;
        *(_DWORD *)(v22 + 32) = v20;
        *(_QWORD *)(v22 + 24) = v24;
        *(_DWORD *)(v22 + 48) = v21;
        return v10;
      }
    }
    return (unsigned int)-1073741217;
  }
  return (unsigned int)-1073741637;
}
