/*
 * XREFs of Ipv6pNotifyRouteChange @ 0x140121620
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv6pNotifyRouteChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // [rsp+30h] [rbp+8h] BYREF
  _OWORD *v10; // [rsp+48h] [rbp+20h] BYREF

  result = 0LL;
  v10 = 0LL;
  v9 = 0;
  if ( *(char *)(a1 + 28) >= 0 )
  {
    __int2c();
  }
  else
  {
    *(_QWORD *)a3 = a1;
    memset((void *)(a3 + 8), 0, 0x48uLL);
    PtGetKey(a1, &v10, &v9);
    *(_DWORD *)(a3 + 8) = ***(_DWORD ***)(a1 + 56);
    v6 = v10;
    *(_OWORD *)(a3 + 12) = *v10;
    v7 = v6[1];
    v8 = v9;
    *(_OWORD *)(a3 + 30) = v7;
    if ( v8 > 0x80u )
    {
      *(_BYTE *)(a3 + 28) = 0x80;
      v9 = v8 - 128;
      *(_BYTE *)(a3 + 46) = v8 + 0x80;
    }
    else
    {
      *(_BYTE *)(a3 + 28) = v8;
      *(_BYTE *)(a3 + 46) = 0;
    }
    *(_OWORD *)(a3 + 64) = *(_OWORD *)(a1 + 192);
    result = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(result + 16);
    if ( (*(_BYTE *)(a1 + 28) & 1) == 0 && (result = *(_QWORD *)(a1 + 160)) != 0 )
    {
      result = *(_QWORD *)(result + 16);
      *(_QWORD *)(a3 + 56) = *(_QWORD *)(result + 16);
    }
    else
    {
      *(_QWORD *)(a3 + 56) = 0LL;
    }
  }
  return result;
}
