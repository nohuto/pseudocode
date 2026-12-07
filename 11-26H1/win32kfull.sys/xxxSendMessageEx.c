/*
 * XREFs of xxxSendMessageEx
 * Callers:
 *     xxxSendMessageFF
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

unsigned __int64 __fastcall xxxSendMessageEx(
        _SLIST_HEADER **a1,
        __int64 a2,
        unsigned __int64 a3,
        void **a4,
        __int64 *Address)
{
  unsigned int v7; // r15d
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v12[3]; // [rsp+58h] [rbp-60h] BYREF
  int v13[4]; // [rsp+70h] [rbp-48h]
  __int64 v14; // [rsp+80h] [rbp-38h]

  v7 = a2;
  if ( !Address )
  {
    return xxxSendTransformableMessageTimeout(a1, a2, a3, a4, 0, 0, 0LL, 0, 1);
  }
  v12[0] = 0LL;
  *(_QWORD *)v13 = 0LL;
  if ( !KeGetCurrentThread() )
  {
    return 0LL;
  }
  ProbeForWrite(Address, 0x18uLL, 4u);
  *(_OWORD *)v13 = *(_OWORD *)Address;
  v14 = Address[2];
  v9 = xxxSendTransformableMessageTimeout(a1, v7, a3, a4, v13[0], v13[1], v12, 0, 1);
  v10 = v12[0];
  v14 = v12[0];
  *(_QWORD *)&v13[2] = v9;
  *(_OWORD *)Address = *(_OWORD *)v13;
  Address[2] = v14;
  return v10;
}
