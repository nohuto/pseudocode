/*
 * XREFs of InetQueryInterfacePropertyAf @ 0x140004F78
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x140001D90 (OlmQuerySetRscCapabilities.c)
 *     OlmRssQueryInterface @ 0x140003680 (OlmRssQueryInterface.c)
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 *     UdpOffloadAddInterface @ 0x140130B50 (UdpOffloadAddInterface.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     IppQueryInterfaceProperty @ 0x140006378 (IppQueryInterfaceProperty.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetQueryInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, _DWORD *a7)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(); // rax
  __int64 InterfaceByRequest; // rax
  void *v10; // rdi
  unsigned int InterfaceProperty; // ebx
  __int64 result; // rax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+34h] [rbp-44h]
  __int64 v15; // [rsp+38h] [rbp-40h]
  _DWORD v16[2]; // [rsp+40h] [rbp-38h] BYREF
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
    InterfaceByRequest = IppFindInterfaceByRequest(&v17);
    v10 = (void *)InterfaceByRequest;
    if ( InterfaceByRequest )
    {
      InterfaceProperty = IppQueryInterfaceProperty(InterfaceByRequest, v21, v13, v14, v15, (__int64)v16);
      IppDereferenceInterface(v10);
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
