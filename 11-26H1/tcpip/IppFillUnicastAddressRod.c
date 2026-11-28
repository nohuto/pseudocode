/*
 * XREFs of IppFillUnicastAddressRod @ 0x14008B0E0
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400890C0 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFillUnicastAddressRod(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _DWORD *v5; // r14
  const IN6_ADDR *v6; // rbp
  __int64 v7; // r15
  int v8; // eax
  __int64 v9; // rdx
  __int64 result; // rax
  char v11; // al

  *(_QWORD *)a2 = 0LL;
  v4 = 0;
  v5 = *(_DWORD **)(a1 + 8);
  v6 = **(const IN6_ADDR ***)(a1 + 16);
  v7 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v8 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v7 + 168))(v6);
  v9 = v8;
  if ( v8 != 14 )
  {
    v11 = *(_WORD *)(v7 + 28) == 23 ? IN6_IS_ADDR_LOOPBACK(v6) : v6->u.Byte[0] == 127;
    if ( !v11 )
    {
      if ( (int)v9 <= 1 )
      {
        v4 = v5[2] & 0xFFFFFFF;
      }
      else if ( (int)v9 >= 14 )
      {
        v4 = **(_DWORD **)v5 & 0xFFFFFFF;
      }
      else
      {
        v4 = v5[v9 + 192] & 0xFFFFFFF;
      }
    }
  }
  *(_DWORD *)a2 = v4;
  result = *(unsigned int *)(a1 + 104);
  if ( (_DWORD)result != 4 || *(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
    *(_DWORD *)(a2 + 4) = result;
  else
    *(_DWORD *)(a2 + 4) = 3;
  return result;
}
