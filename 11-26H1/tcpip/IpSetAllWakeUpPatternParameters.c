/*
 * XREFs of IpSetAllWakeUpPatternParameters @ 0x140188E40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpSetAllWakeUpPatternParameters(__int64 a1)
{
  int v1; // ebx
  _QWORD *v3; // rsi
  unsigned int **InterfaceForThread; // rax
  unsigned int **v5; // rdi
  unsigned int v6; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v1 = 2;
  if ( *(_DWORD *)(a1 + 48) == 2 )
  {
    v1 = 1;
  }
  else if ( *(_DWORD *)(a1 + 48) != 3 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD **)(a1 + 16);
  InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(*(_QWORD *)a1 + 32LL), 0LL, 1u, v3);
  v5 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  *(_QWORD *)&v8 = InterfaceForThread[14];
  HIDWORD(v8) = v1;
  *((_QWORD *)&v9 + 1) = v3;
  LODWORD(v10) = 160;
  v6 = (*(__int64 (__fastcall **)(__int128 *))(*((_QWORD *)InterfaceForThread[15] + 3) + 16LL))(&v7);
  IppDereferenceInterface(v5);
  return v6;
}
