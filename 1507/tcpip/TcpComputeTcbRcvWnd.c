/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C012A654
 * Callers:
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C012A870 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  __int64 v1; // r9
  int v2; // eax
  int v3; // r10d
  __int64 v4; // rcx
  unsigned int v5; // ecx
  unsigned int v6; // r8d
  int v7; // edx
  unsigned int v8; // r8d

  v1 = a1;
  if ( (*(_DWORD *)(a1 + 116) & 0x800) != 0 )
  {
    v2 = TcpTotalAvailableTcbInput(a1);
    v5 = *(_DWORD *)(v4 + 168);
    v7 = v6 - v2;
    v8 = v6 >> 1;
    if ( v8 < v5 )
      v5 = v8;
    if ( v7 - *(_DWORD *)(v1 + 332) >= (int)v5 )
      *(_DWORD *)(v1 + 332) = v7;
    *(_DWORD *)(v1 + 116) = v3 & 0xFFFFF7FF;
  }
  return *(unsigned int *)(v1 + 332);
}
