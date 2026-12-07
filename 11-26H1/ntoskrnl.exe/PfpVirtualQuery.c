/*
 * XREFs of PfpVirtualQuery
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     MmQueryVirtualMemory
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PfpVirtualQuery(__int64 a1, char a2, _DWORD *a3)
{
  size_t v6; // r8
  volatile void *v7; // rdx
  int v8; // eax
  __int64 result; // rax
  __int128 Destination; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-18h]

  Destination = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)(a1 + 24) != 32 )
  {
    return 3221225990LL;
  }
  if ( a2 )
  {
    ProbeForRead(*(volatile void **)(a1 + 16), 0x20uLL, 8u);
  }
  v6 = *(unsigned int *)(a1 + 24);
  v7 = *(volatile void **)(a1 + 16);
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, v7, v6);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v7, v6);
  }
  if ( (_DWORD)Destination != 1
    || (BYTE4(Destination) & 1) != 0 && (BYTE4(Destination) & 2) != 0
    || DWORD1(Destination) >> 2 )
  {
    return 3221225485LL;
  }
  if ( (BYTE4(Destination) & 1) != 0 )
  {
    v8 = 2;
  }
  else
  {
    v8 = (BYTE4(Destination) & 2) != 0;
  }
  result = MmQueryVirtualMemory(*((ULONG_PTR *)&v11 + 1), 0LL, 4, *((volatile void **)&Destination + 1), v11, 0LL, v8);
  if ( (int)result >= 0 )
  {
    *a3 = 32;
  }
  return result;
}
