/*
 * XREFs of IpNlpSetInterfaceProperty
 * Callers:
 *     InetSetInterfacePropertyAf
 *     OlmWorkQueueRoutine
 *     TcpDeplumbWakePattern
 *     TcpPlumbWakePattern
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     IppPreProcessSetInterfaceProperty
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, __int64 a2)
{
  volatile signed __int64 *InterfaceByRequest; // rax
  volatile signed __int64 *v5; // rdi
  unsigned int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = InterfaceByRequest;
  if ( !InterfaceByRequest )
  {
    return 3221226021LL;
  }
  IppPreProcessSetInterfaceProperty((__int64)InterfaceByRequest, a2);
  *(_QWORD *)&v9 = *((_QWORD *)v5 + 14);
  DWORD2(v9) = *(_DWORD *)(a1 + 36);
  HIDWORD(v9) = *(_DWORD *)a2;
  LODWORD(v10) = *(_DWORD *)(a2 + 4);
  *((_QWORD *)&v10 + 1) = *(_QWORD *)(a2 + 8);
  LODWORD(v11) = *(_DWORD *)(a2 + 16);
  v6 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(*((_QWORD *)v5 + 15) + 24LL) + 16LL))(&v8);
  IppDereferenceInterface((PVOID)v5);
  return v6;
}
