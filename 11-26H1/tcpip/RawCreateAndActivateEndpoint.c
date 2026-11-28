/*
 * XREFs of RawCreateAndActivateEndpoint @ 0x14011CC4C
 * Callers:
 *     RawTlProviderMessage @ 0x14011C930 (RawTlProviderMessage.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x14016DFD0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall RawCreateAndActivateEndpoint(
        int a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        int a5,
        struct _KPROCESS *Process,
        PVOID Object,
        void *Src,
        __int64 a9,
        __int64 a10)
{
  _QWORD *Pool2; // rax
  _QWORD *v15; // rbx
  UCHAR v17; // al

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464164690LL);
  v15 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a9;
  Pool2[5] = a10;
  v17 = SOCKADDR_SIZE(a4);
  memmove(v15 + 6, Src, v17);
  if ( (unsigned int)RawCreateEndpoint(
                       a1,
                       (int)RawCreateAndActivateEndpointCreateRequestComplete,
                       (int)v15,
                       a4,
                       a5,
                       Process,
                       Object) != 259 )
    RawCreateAndActivateEndpointCreateRequestComplete(v15);
  return 259LL;
}
