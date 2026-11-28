/*
 * XREFs of Ipv6SetAllPotentialRouters @ 0x1401A6050
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     Ipv6pAddPotentialRouter @ 0x1401A6144 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pRemovePotentialRouter @ 0x1401A7078 (Ipv6pRemovePotentialRouter.c)
 */

__int64 __fastcall Ipv6SetAllPotentialRouters(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // rdx
  int v3; // eax
  _QWORD *v4; // rbp
  _QWORD *InterfaceByLuid; // rax
  void *v6; // rsi
  unsigned int v8; // edi
  int v9; // ebx
  int v10; // ebx
  unsigned int v11; // eax

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225474LL;
  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD **)(a1 + 16);
  if ( v1 != 4 )
  {
    v4 = v2 + 1;
    goto LABEL_9;
  }
  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 == 8 )
  {
    v4 = 0LL;
    goto LABEL_7;
  }
  if ( v3 != 24 )
    return 3221225474LL;
  v4 = v2 + 1;
LABEL_7:
  v1 = 3;
LABEL_9:
  InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), v2);
  v6 = InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  if ( (*(_DWORD *)(InterfaceByLuid[6] + 28LL) & 2) == 0 && (InterfaceByLuid[49] & 2) == 0 )
  {
    v8 = 0;
    if ( v1 )
    {
      v9 = v1 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          v8 = Ipv6pAddPotentialRouter(InterfaceByLuid, v4);
          if ( v8 == -1073741270 )
            v8 = 0;
          goto LABEL_23;
        }
        if ( v10 != 1 )
        {
          v8 = -1073741811;
          goto LABEL_23;
        }
        v11 = Ipv6pRemovePotentialRouter(InterfaceByLuid, v4);
      }
      else
      {
        v11 = Ipv6pAddPotentialRouter(InterfaceByLuid, v4);
      }
      v8 = v11;
    }
LABEL_23:
    IppDereferenceInterface(v6);
    return v8;
  }
  IppDereferenceInterface(InterfaceByLuid);
  return 3221225485LL;
}
