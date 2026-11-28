/*
 * XREFs of IpNlpQueryInterface @ 0x1C0068FC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C007FA94 (IppFindInterfaceByRequest.c)
 *     IppQueryInterface @ 0x1C0089E54 (IppQueryInterface.c)
 */

__int64 __fastcall IpNlpQueryInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // r8d
  int v6; // eax
  unsigned int v7; // ecx
  __int64 InterfaceByRequest; // rax
  void *v10; // r10

  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 368);
    if ( v5 )
      *(_DWORD *)a2 = v5 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v4 + 120LL) + 42LL);
    else
      *(_DWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = v4 + 816;
    *(_QWORD *)(a2 + 24) = v4 + 832;
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 40);
    *(_BYTE *)(a2 + 8) = (*(_BYTE *)(v4 + 392) & 0x10) != 0;
    *(_BYTE *)(a2 + 9) = (*(_BYTE *)(v4 + 392) & 0x40) != 0;
    v6 = -1;
    v7 = *(_DWORD *)(v4 + 436);
    if ( v7 != -1 )
      v6 = v7 >> 1;
    *(_DWORD *)(a2 + 4) = 1000 * v6;
    return 0LL;
  }
  InterfaceByRequest = IppFindInterfaceByRequest();
  if ( InterfaceByRequest )
  {
    IppQueryInterface(InterfaceByRequest, a2);
    if ( !*(_QWORD *)(a1 + 24) )
      *(_QWORD *)(a2 + 32) = 0LL;
    IppDereferenceInterface(v10);
    return 0LL;
  }
  return 3221226021LL;
}
