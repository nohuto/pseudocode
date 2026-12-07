/*
 * XREFs of TcpTcbExtractDatagram
 * Callers:
 *     TcpTcbEarlyReceive
 * Callees:
 *     OlmIncrementRscConnectionCount
 */

__int64 __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r10
  __int64 v9; // r8
  char v10; // r9
  int v11; // eax
  __int64 result; // rax
  __int16 v13; // ax

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v9 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a3 + 24) = v9;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v9 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v9 + 8));
  v10 = *(_BYTE *)(v9 + 13);
  *(_BYTE *)(a3 + 48) = v10;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a1 + 800);
  v11 = (v10 & 1) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
  *(_BYTE *)(a3 + 49) = 0;
  *(_DWORD *)(a3 + 44) = ((v10 & 2) != 0) + v11;
  *(_BYTE *)(a3 + 50) = (*(_DWORD *)(v8 + 92) & 3) == 3;
  *(_WORD *)(a3 + 52) = 1;
  *(_DWORD *)(a3 + 56) = 0;
  result = *(_QWORD *)(a2 + 8);
  if ( *(_DWORD *)(result + 320) )
  {
    v13 = *(_WORD *)(a1 + 804);
    if ( (v13 & 2) == 0 )
    {
      *(_WORD *)(a1 + 804) = v13 | 2;
      OlmIncrementRscConnectionCount(a1);
    }
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 320LL);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 328LL);
    *(_QWORD *)(192LL * *a4 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 24) += *(unsigned int *)(a3 + 44);
    result = *(_QWORD *)(a1 + 24);
    ++*(_QWORD *)(192LL * *a4 + *(_QWORD *)(result + 128) + 32);
  }
  return result;
}
