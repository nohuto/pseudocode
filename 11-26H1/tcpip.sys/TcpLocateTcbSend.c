/*
 * XREFs of TcpLocateTcbSend
 * Callers:
 *     TcpBeginTcbSend
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpPtoTimeout
 *     TcpSackRetransmitTcbSend
 *     TcpSegmentTcbSend
 *     TcpUpdateTcbSend
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpLocateTcbSend(__int64 a1, int *a2, __int64 a3)
{
  unsigned int v5; // r9d
  unsigned __int64 v6; // rbx
  __int64 result; // rax
  unsigned __int64 i; // rdx
  int v9; // ecx
  __int64 *v10; // rdx
  int v11; // ecx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  bool v14; // cf

  if ( a2 && (v11 = *a2, *a2 - *(_DWORD *)a3 <= 0) )
  {
    v5 = *(_DWORD *)a3 - v11;
    v6 = 0LL;
    v12 = (unsigned int)(v11 - *(_DWORD *)(a1 + 136));
    v13 = *(_QWORD *)(a1 + 448) - v12;
    v14 = *(_QWORD *)(a1 + 448) < v12;
    result = *((_QWORD *)a2 + 1);
    *(_QWORD *)(a3 + 8) = result;
    if ( !v14 )
    {
      v6 = v13;
    }
    if ( result )
    {
      *(_QWORD *)(a3 + 16) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a3 + 24) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a3 + 32) = a2[8];
    }
  }
  else
  {
    v5 = *(_DWORD *)a3 - *(_DWORD *)(a1 + 136);
    v6 = *(_QWORD *)(a1 + 448);
    if ( (*(_WORD *)(a1 + 128) & 0x2000) == 0 && v5 )
    {
      --v5;
    }
    result = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(a3 + 8) = result;
    if ( result )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 24LL);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL);
    }
  }
  if ( v5 >= v6 )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  else
  {
    for ( i = *(_QWORD *)(a3 + 16); v5 >= i; *(_DWORD *)(a3 + 32) = *(_DWORD *)(result + 16) )
    {
      result = *(_QWORD *)result;
      v5 -= i;
      *(_QWORD *)(a3 + 8) = result;
      i = *(_QWORD *)(result + 24);
      *(_QWORD *)(a3 + 16) = i;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(result + 8);
    }
    if ( v5 )
    {
      v9 = *(_DWORD *)(a3 + 32);
      *(_QWORD *)(a3 + 16) = i - v5;
      v10 = *(__int64 **)(a3 + 24);
      LODWORD(result) = *((_DWORD *)v10 + 10) - v9;
      if ( v5 >= (unsigned int)result )
      {
        do
        {
          v10 = (__int64 *)*v10;
          v5 -= result;
          result = *((unsigned int *)v10 + 10);
        }
        while ( v5 >= (unsigned int)result );
        *(_QWORD *)(a3 + 24) = v10;
        *(_DWORD *)(a3 + 32) = v5;
      }
      else
      {
        result = v9 + v5;
        *(_DWORD *)(a3 + 32) = result;
      }
    }
  }
  return result;
}
