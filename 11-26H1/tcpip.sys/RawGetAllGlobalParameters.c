/*
 * XREFs of RawGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall RawGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  unsigned __int16 v4; // dx
  __int64 v5; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v7; // r8
  ULONG v8; // r9d
  int v9; // r11d
  __int64 v10; // r10
  int v11; // ebx
  __int64 v12; // r14
  __int64 v13; // rsi
  int v14; // ebp
  __int64 v15; // rdx

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) >= 2 )
    {
      return 3221225485LL;
    }
    return 2147483674LL;
  }
  if ( *(_DWORD *)(a1 + 24) != 2 )
  {
    return 3221225990LL;
  }
  v4 = **(_WORD **)(a1 + 16);
  if ( v4 != 2 && v4 != 23 )
  {
    return 3221225485LL;
  }
  v5 = InetFindAndReferenceAf((__int64)RawInetTransport, v4);
  if ( !v5 )
  {
    return 2147483674LL;
  }
  if ( *(_DWORD *)(a1 + 64) >= 0x20u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v7 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = 32;
    v8 = MaximumProcessorCount;
    *(_OWORD *)v7 = 0LL;
    *(_OWORD *)(v7 + 16) = 0LL;
    if ( MaximumProcessorCount )
    {
      v9 = *(_DWORD *)(v7 + 8);
      v10 = 0LL;
      v11 = *(_DWORD *)(v7 + 12);
      v12 = 0LL;
      v13 = *(_QWORD *)(v7 + 16);
      v14 = *(_DWORD *)(v7 + 24);
      do
      {
        v15 = v12++ << 6;
        v10 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v15);
        *(_QWORD *)v7 = v10;
        v9 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v15 + 8);
        *(_DWORD *)(v7 + 8) = v9;
        v11 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v15 + 12);
        *(_DWORD *)(v7 + 12) = v11;
        v13 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v15 + 16);
        *(_QWORD *)(v7 + 16) = v13;
        v14 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v15 + 24);
        *(_DWORD *)(v7 + 24) = v14;
        --v8;
      }
      while ( v8 );
    }
  }
  InetDereferenceAf(v5);
  return 0LL;
}
