/*
 * XREFs of Ipv6pAuthenticateOptions
 * Callers:
 *     <none>
 * Callees:
 *     IppPerformDeferredAhProcessing
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv6pAuthenticateOptions(
        __int64 a1,
        _NET_BUFFER *a2,
        char *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  char *v6; // r15
  void **v7; // r14
  char *DataBuffer; // rax
  ULONG v12; // ebx
  PVOID v13; // rax
  PVOID v14; // rdi
  PVOID v15; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF
  __int16 Storage; // [rsp+90h] [rbp+18h] BYREF

  v6 = a6;
  v7 = a5;
  Storage = 0;
  IppPerformDeferredAhProcessing((__int64)&Ipv6Global, a1, *a5, *a6, *a4, *a3);
  *a4 = *a3;
  DataBuffer = (char *)NdisGetDataBuffer(a2, 2u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v12 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v13 = NdisGetDataBuffer(a2, v12, 0LL, 1u, 0);
  *v6 = 0;
  v14 = v13;
  if ( !v13 )
  {
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v15 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v12, 'gnpI', &ExtendedParameters, 1u);
    if ( v15 )
    {
      v14 = NdisGetDataBuffer(a2, v12, v15, 1u, 0);
      *v6 = 1;
    }
  }
  NetioAdvanceNetBuffer(a2, v12);
  *v7 = v14;
}
