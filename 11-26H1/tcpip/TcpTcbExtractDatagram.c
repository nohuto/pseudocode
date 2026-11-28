/*
 * XREFs of TcpTcbExtractDatagram @ 0x1400D6CF0
 * Callers:
 *     TcpTcbEarlyReceive @ 0x140169814 (TcpTcbEarlyReceive.c)
 * Callees:
 *     OlmIncrementRscConnectionCount @ 0x1400D6E28 (OlmIncrementRscConnectionCount.c)
 */

__int64 __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r10
  __int64 v9; // r8
  char v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 result; // rax
  __int16 v14; // ax

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v9 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a3 + 24) = v9;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v9 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v9 + 8));
  v10 = *(_BYTE *)(v9 + 13);
  *(_BYTE *)(a3 + 48) = v10;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a1 + 800);
  v11 = *(_QWORD *)(a2 + 8);
  v12 = v10 & 1;
  LODWORD(v11) = v12 + *(_DWORD *)(*(_QWORD *)(v11 + 8) + 24LL);
  *(_BYTE *)(a3 + 49) = 0;
  *(_DWORD *)(a3 + 44) = ((v10 & 2) != 0) + (_DWORD)v11;
  *(_BYTE *)(a3 + 50) = (*(_DWORD *)(v8 + 92) & 3) == 3;
  *(_WORD *)(a3 + 52) = 1;
  *(_DWORD *)(a3 + 56) = 0;
  result = *(_QWORD *)(a2 + 8);
  if ( *(_DWORD *)(result + 320) )
  {
    v14 = *(_WORD *)(a1 + 804);
    if ( (v14 & 2) == 0 )
    {
      *(_WORD *)(a1 + 804) = v14 | 2;
      OlmIncrementRscConnectionCount(a1, v12);
    }
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 320LL);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 328LL);
    *(_QWORD *)(192LL * *a4 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 24) += *(unsigned int *)(a3 + 44);
    result = *(_QWORD *)(a1 + 24);
    ++*(_QWORD *)(192LL * *a4 + *(_QWORD *)(result + 128) + 32);
  }
  return result;
}
