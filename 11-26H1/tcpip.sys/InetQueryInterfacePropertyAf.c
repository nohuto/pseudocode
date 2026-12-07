/*
 * XREFs of InetQueryInterfacePropertyAf
 * Callers:
 *     OlmQuerySetRscCapabilities
 *     OlmRssQueryInterface
 *     OlmTcpRscGetAllStats
 *     UdpOffloadAddInterface
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     IppQueryInterfaceProperty
 */

__int64 __fastcall InetQueryInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, int *a6, int *a7)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(); // rax
  volatile signed __int64 *InterfaceByRequest; // rax
  volatile signed __int64 *v10; // rdi
  unsigned int InterfaceProperty; // ebx
  __int64 result; // rax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+34h] [rbp-44h]
  int *v15; // [rsp+38h] [rbp-40h]
  int v16[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-18h]
  int v20; // [rsp+68h] [rbp-10h]
  int v21; // [rsp+6Ch] [rbp-Ch]

  v14 = a5;
  v15 = a6;
  v16[0] = *a7;
  v7 = *(_QWORD *)(a1 + 48);
  v16[1] = 0;
  v17 = 0LL;
  v18 = 0LL;
  v20 = 0;
  v19 = a2;
  v21 = a3;
  v13 = a4;
  v8 = *(__int64 (__fastcall **)())(v7 + 184);
  if ( v8 == IpNlpQueryInterfaceProperty )
  {
    InterfaceByRequest = IppFindInterfaceByRequest((__int64)&v17);
    v10 = InterfaceByRequest;
    if ( InterfaceByRequest )
    {
      InterfaceProperty = IppQueryInterfaceProperty((__int64)InterfaceByRequest, v21, v13, v14, v15, v16);
      IppDereferenceInterface((PVOID)v10);
    }
    else
    {
      InterfaceProperty = -1073741275;
    }
  }
  else
  {
    InterfaceProperty = ((__int64 (__fastcall *)(__int64 *, int *))v8)(&v17, &v13);
  }
  result = InterfaceProperty;
  *a7 = v16[0];
  return result;
}
