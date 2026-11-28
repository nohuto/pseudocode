/*
 * XREFs of Ipv4pNotifyRouteChange @ 0x1C00B27C0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

char __fastcall Ipv4pNotifyRouteChange(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  _QWORD *v5; // rbx
  _DWORD *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 v9; // [rsp+30h] [rbp+8h] BYREF
  _DWORD *v10; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(v3) = *(_BYTE *)(a1 + 28);
  if ( (v3 & 0x80u) != 0LL )
  {
    v5 = a3 + 1;
    *a3 = a1;
    memset(a3 + 1, 0, 0x30uLL);
    PtGetKey(a1, &v10, &v9);
    v6 = v10;
    *(_DWORD *)v5 = ***(_DWORD ***)(a1 + 48);
    *((_DWORD *)v5 + 1) = *v6;
    *((_DWORD *)v5 + 3) = v6[1];
    v7 = v9;
    if ( v9 > 0x20u )
    {
      *((_BYTE *)v5 + 8) = 32;
      v9 = v7 - 32;
      *((_BYTE *)v5 + 16) = v7 - 32;
    }
    else
    {
      *((_BYTE *)v5 + 8) = v9;
      *((_BYTE *)v5 + 16) = 0;
    }
    *((_DWORD *)v5 + 10) = *(_DWORD *)(a1 + 152);
    v3 = *(_QWORD *)(a1 + 48);
    v5[3] = *(_QWORD *)(v3 + 16);
    if ( (*(_BYTE *)(a1 + 28) & 1) != 0 || (v3 = *(_QWORD *)(a1 + 136)) == 0 )
    {
      v5[4] = 0LL;
    }
    else
    {
      v3 = *(_QWORD *)(v3 + 16);
      v5[4] = *(_QWORD *)(v3 + 16);
    }
  }
  return v3;
}
