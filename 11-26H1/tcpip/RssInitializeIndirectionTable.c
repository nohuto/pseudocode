/*
 * XREFs of RssInitializeIndirectionTable @ 0x14028A4E0
 * Callers:
 *     RssUpdateAdapter @ 0x14028998C (RssUpdateAdapter.c)
 *     RssStartStaticAdapter @ 0x14028A440 (RssStartStaticAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssInitializeIndirectionTable(__int64 a1)
{
  __int64 m; // r8
  int v3; // r12d
  unsigned int v4; // r13d
  __int64 i; // rdi
  ULONG v6; // esi
  int v7; // esi
  int v8; // r14d
  __int64 j; // rdi
  ULONG v10; // ebp
  ULONG v11; // r15d
  unsigned int k; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-58h] BYREF

  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( *(_DWORD *)(a1 + 56) )
  {
    v3 = 0;
    v4 = 0;
    RtlInitializeBitMap(&BitMapHeader, &BitMapBuffer, (unsigned __int16)word_140230E80);
    RtlClearAllBits(&BitMapHeader);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
    {
      v6 = *((unsigned __int16 *)RssProcessorBlocks
           + 32 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 24) + 4 * i)
           + 2);
      if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * i))
        && !RtlTestBit(&BitMapHeader, v6) )
      {
        RtlSetBit(&BitMapHeader, v6);
        ++v3;
      }
    }
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 40), &::BitMapHeader, 0);
    v7 = *(_DWORD *)(a1 + 56);
    while ( v7 )
    {
      v8 = 0;
      RtlClearAllBits(&BitMapHeader);
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 32); j = (unsigned int)(j + 1) )
      {
        v10 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * j);
        v11 = *((unsigned __int16 *)RssProcessorBlocks + 32 * (unsigned __int64)v10 + 2);
        if ( RtlTestBit(&::BitMapHeader, v10) && !RtlTestBit(&BitMapHeader, v11) )
        {
          for ( k = v4; k < *(unsigned __int16 *)(a1 + 72); k += *(_DWORD *)(a1 + 56) )
            *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL * k) = v10;
          RtlClearBit(&::BitMapHeader, v10);
          --v7;
          RtlSetBit(&BitMapHeader, v11);
          ++v8;
          ++v4;
          if ( v8 == v3 )
            break;
        }
      }
    }
  }
  else
  {
    for ( m = 0LL; (unsigned int)m < *(unsigned __int16 *)(a1 + 72); m = (unsigned int)(m + 1) )
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4 * m) = **(_DWORD **)(a1 + 24);
  }
}
