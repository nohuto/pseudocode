/*
 * XREFs of KdpReadPhysicalMemoryLong
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpReadPhysicalMemory
 */

__int64 __fastcall KdpReadPhysicalMemoryLong(__int64 a1, _WORD *a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rsi
  int v7; // ebp
  __int64 result; // rax
  unsigned int v9; // edx
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int16 v11; // [rsp+24h] [rbp-44h]
  __int16 v12; // [rsp+26h] [rbp-42h]
  __int128 i; // [rsp+28h] [rbp-40h]

  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 28);
  v10 = KdpContext;
  result = (unsigned __int16)word_140F4C304;
  v11 = word_140F4C304;
  for ( i = xmmword_140F4C308; v4; v4 -= result )
  {
    *(_QWORD *)(a1 + 16) = v6;
    *(_DWORD *)(a1 + 24) = v4;
    *(_DWORD *)(a1 + 28) = v7;
    *a2 = 0;
    *(_DWORD *)(a1 + 8) = 0;
    v12 = 13;
    KdpReadPhysicalMemory(a1, a2, a3, (__int64)&v10);
    result = *(_DWORD *)(a1 + 28) & 0xC0000000;
    v9 = 4 * *(_DWORD *)(a1 + 28);
    if ( (_DWORD)result != 0x40000000 )
    {
      v9 = *(_DWORD *)(a1 + 28);
    }
    if ( *(int *)(a1 + 8) < 0 || !v9 )
    {
      break;
    }
    result = v4;
    if ( v9 <= v4 )
    {
      result = v9;
    }
    v6 += result;
  }
  return result;
}
