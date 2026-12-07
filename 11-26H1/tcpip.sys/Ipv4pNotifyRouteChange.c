/*
 * XREFs of Ipv4pNotifyRouteChange
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pNotifyRouteChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // [rsp+30h] [rbp+8h] BYREF
  _DWORD *v9; // [rsp+48h] [rbp+20h] BYREF

  result = 0LL;
  v9 = 0LL;
  v8 = 0;
  if ( *(char *)(a1 + 28) >= 0 )
  {
    __int2c();
  }
  else
  {
    *(_QWORD *)a3 = a1;
    *(_OWORD *)(a3 + 8) = 0LL;
    *(_OWORD *)(a3 + 24) = 0LL;
    *(_OWORD *)(a3 + 40) = 0LL;
    PtGetKey(a1, (__int64)&v9, (__int64)&v8);
    v6 = v9;
    *(_DWORD *)(a3 + 8) = ***(_DWORD ***)(a1 + 56);
    *(_DWORD *)(a3 + 12) = *v6;
    *(_DWORD *)(a3 + 20) = v6[1];
    v7 = v8;
    if ( v8 > 0x20u )
    {
      *(_BYTE *)(a3 + 16) = 32;
      v8 = v7 - 32;
      *(_BYTE *)(a3 + 24) = v7 - 32;
    }
    else
    {
      *(_BYTE *)(a3 + 16) = v8;
      *(_BYTE *)(a3 + 24) = 0;
    }
    *(_DWORD *)(a3 + 48) = *(_DWORD *)(a1 + 192);
    result = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(result + 16);
    if ( (*(_BYTE *)(a1 + 28) & 1) == 0 && (result = *(_QWORD *)(a1 + 160)) != 0 )
    {
      result = *(_QWORD *)(result + 16);
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(result + 16);
    }
    else
    {
      *(_QWORD *)(a3 + 40) = 0LL;
    }
  }
  return result;
}
