/*
 * XREFs of WfpAlepHashRemoteEndpoint
 * Callers:
 *     WfpAleInsertRemoteEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepHashRemoteEndpoint(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  int v5; // edi
  int v6; // esi
  int v7; // eax
  int v8; // ecx
  int v9; // ebp
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  char v13; // al
  int v14; // edi
  unsigned int v15; // eax
  int v16; // ecx

  v2 = *(unsigned int *)(a1 + 488);
  *a2 = 0LL;
  v5 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, *(_QWORD *)(a1 + 32), v2, 0LL);
  v6 = v5 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 64, 4LL, 0LL);
  v7 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 62, 2LL, 0LL);
  v8 = *(_DWORD *)(a1 + 40);
  v9 = v6 ^ v7;
  if ( v8 == 58 )
  {
    if ( *(_WORD *)(a1 + 60) == 23 )
    {
      v12 = a1 + 568;
      v13 = *(_BYTE *)(a1 + 568);
      if ( (unsigned __int8)(v13 + 123) > 3u && (unsigned __int8)(v13 + 0x80) > 1u )
      {
        goto LABEL_7;
      }
    }
  }
  else if ( v8 == 1 && *(_WORD *)(a1 + 60) == 2 )
  {
    v12 = a1 + 568;
    v15 = *(unsigned __int8 *)(a1 + 568);
    if ( (unsigned __int8)v15 > 0x12u || (v16 = 419585, !_bittest(&v16, v15)) )
    {
LABEL_7:
      v14 = v9 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v12, 1LL, 0LL);
      v9 = v14 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 569, 1LL, 0LL);
    }
  }
  v10 = v9 ^ (unsigned int)RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a1 + 496, 8LL, 0LL);
  result = 0x80000000LL;
  *a2 = v10 | 0x80000000LL;
  return result;
}
