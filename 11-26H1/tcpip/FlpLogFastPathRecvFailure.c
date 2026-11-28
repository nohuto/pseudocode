/*
 * XREFs of FlpLogFastPathRecvFailure @ 0x140116E9C
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1400B87B4 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall FlpLogFastPathRecvFailure(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        _DWORD *a6,
        int a7)
{
  int v9; // edx
  __int64 v10; // rcx
  NTSTATUS result; // eax
  int v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  int v14; // [rsp+38h] [rbp-50h]
  int v15; // [rsp+40h] [rbp-48h]
  unsigned int *v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+50h] [rbp-38h]
  _DWORD *v18; // [rsp+58h] [rbp-30h]
  int v19; // [rsp+60h] [rbp-28h]
  int v20; // [rsp+68h] [rbp-20h]
  int v21; // [rsp+70h] [rbp-18h]

  if ( (_WORD)a3 == 2 )
  {
    if ( (byte_140236823 & 8) == 0 )
      return result;
    if ( a6 )
      v9 = *a6;
    else
      v9 = 0;
    if ( a5 )
      v10 = *a5;
    else
      v10 = 0LL;
    v21 = 4;
    v20 = a2;
    v19 = a7;
    v18 = 0LL;
    v17 = 0;
    v16 = 0LL;
    v15 = 0;
    v14 = v9;
    v13 = v10;
    v12 = 2;
    return McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
             v10,
             &TCPIP_RECEIVE_SLOW_PATH,
             a3,
             a1,
             a4,
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             v19,
             v20,
             v21);
  }
  if ( (byte_140236823 & 8) != 0 )
  {
    v21 = 6;
    v20 = a2;
    a3 = (unsigned __int16)a3;
    v19 = a7;
    v18 = a6;
    v10 = a5 != 0LL ? 0x10 : 0;
    v17 = a6 != 0LL ? 0x10 : 0;
    v16 = a5;
    v15 = a5 != 0LL ? 0x10 : 0;
    v14 = 0;
    v13 = 0;
    v12 = (unsigned __int16)a3;
    return McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
             v10,
             &TCPIP_RECEIVE_SLOW_PATH,
             a3,
             a1,
             a4,
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             v19,
             v20,
             v21);
  }
  return result;
}
