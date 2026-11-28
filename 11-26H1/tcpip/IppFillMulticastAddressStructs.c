/*
 * XREFs of IppFillMulticastAddressStructs @ 0x14008B1C0
 * Callers:
 *     IppEnumerateInterfaceAddresses @ 0x14008A9E0 (IppEnumerateInterfaceAddresses.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppFillMulticastAddressStructs(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // r15
  __int64 v6; // rbp
  int v7; // ebx
  _DWORD *v8; // r12
  __int64 v9; // rdi
  const IN6_ADDR *v10; // r13
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  _DWORD *v14; // rdx
  char v15; // al
  __int64 v16; // [rsp+60h] [rbp+18h]

  v3 = *(_QWORD *)(a3 + 72);
  v5 = *(_QWORD *)(a3 + 56);
  v6 = a2;
  if ( v5 )
  {
    v7 = 0;
    v8 = *(_DWORD **)(a1 + 8);
    v9 = 3LL * a2;
    *(_QWORD *)(v5 + 4 * v9) = 0LL;
    *(_DWORD *)(v5 + 4 * v9 + 8) = 0;
    v10 = **(const IN6_ADDR ***)(a1 + 16);
    v16 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
    v11 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v16 + 168))(v10);
    v12 = v11;
    if ( v11 != 14 )
    {
      v15 = *(_WORD *)(v16 + 28) == 23 ? IN6_IS_ADDR_LOOPBACK(v10) : v10->u.Byte[0] == 127;
      if ( !v15 )
      {
        if ( (int)v12 <= 1 )
        {
          v7 = v8[2] & 0xFFFFFFF;
        }
        else if ( (int)v12 >= 14 )
        {
          v7 = **(_DWORD **)v8 & 0xFFFFFFF;
        }
        else
        {
          v7 = v8[v12 + 192] & 0xFFFFFFF;
        }
      }
    }
    *(_DWORD *)(v5 + 12 * v6) = v7;
    *(_DWORD *)(v5 + 12 * v6 + 4) = *(_DWORD *)(a1 + 120);
    if ( v8[188] == 2 )
      v13 = *(_DWORD *)(a1 + 132);
    else
      LOBYTE(v13) = 1;
    *(_BYTE *)(v5 + 12 * v6 + 8) = v13;
  }
  if ( v3 )
  {
    v14 = (_DWORD *)(v3 + 4 * v6);
    *v14 = 0;
    *v14 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  }
}
