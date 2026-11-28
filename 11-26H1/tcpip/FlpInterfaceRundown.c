/*
 * XREFs of FlpInterfaceRundown @ 0x140108AC8
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpGetNextInterface @ 0x140108CC8 (FlpGetNextInterface.c)
 *     McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer @ 0x140150240 (McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer.c)
 *     FlpGetFirstInterface @ 0x140156CE8 (FlpGetFirstInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char *FlpInterfaceRundown()
{
  __int64 v0; // rsi
  char *result; // rax
  __int64 v2; // rbp
  __int64 *v3; // rbx
  const size_t *v4; // r11
  __int64 v5; // rbx
  unsigned __int8 *v6; // rdi
  _QWORD v7[4]; // [rsp+90h] [rbp-268h]
  _WORD v8[264]; // [rsp+B0h] [rbp-248h] BYREF

  memset(v8, 0, 0x204uLL);
  v0 = 0LL;
  v7[0] = &Fl48pProviderState;
  v7[1] = &Fl68pProviderState;
  v7[2] = &Fl4tpProviderState;
  result = (char *)&Fl6tpProviderState;
  v7[3] = &Fl6tpProviderState;
  do
  {
    v2 = v7[v0];
    if ( *(_BYTE *)v2 )
    {
      for ( result = (char *)FlpGetFirstInterface(v2 + 440); ; result = (char *)FlpGetNextInterface(v2 + 440, v5) )
      {
        v6 = (unsigned __int8 *)result;
        if ( !result )
          break;
        v3 = (__int64 *)(result + 1088);
        if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, result + 1088, 8, 0, v8, 516, 20) < 0 )
        {
          v4 = &cchOriginalDestLength;
        }
        else
        {
          v4 = (const size_t *)&v8[1];
          v8[((unsigned __int64)v8[0] >> 1) + 1] = 0;
        }
        if ( (byte_140236822 & 4) != 0 )
          McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer(
            v6[94],
            v6[92],
            (_DWORD)v6 + 1464,
            *((_DWORD *)v6 + 274),
            *v3,
            *(_WORD *)(v2 + 92),
            *((_DWORD *)v6 + 276),
            *((_DWORD *)v6 + 236),
            *((_DWORD *)v6 + 275),
            v6[1162],
            (__int64)(v6 + 1464),
            *((_DWORD *)v6 + 293),
            *((_DWORD *)v6 + 295),
            v6[92],
            v6[94],
            (__int64)v4,
            v6[93]);
        v5 = *v3;
        FlpDereferenceInterface((volatile signed __int32 *)v6);
      }
    }
    ++v0;
  }
  while ( v0 != 4 );
  return result;
}
