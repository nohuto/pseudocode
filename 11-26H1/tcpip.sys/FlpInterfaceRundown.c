/*
 * XREFs of FlpInterfaceRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     FlpDereferenceInterface
 *     FlpGetFirstInterface
 *     FlpGetNextInterface
 *     McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer
 *     memset
 */

volatile signed __int32 *FlpInterfaceRundown()
{
  __int64 v0; // rsi
  volatile signed __int32 *result; // rax
  __int64 v2; // rbp
  __int64 *v3; // rbx
  const wchar_t *v4; // r11
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // [rsp+20h] [rbp-2D8h]
  __int64 v8; // [rsp+28h] [rbp-2D0h]
  __int64 v9; // [rsp+38h] [rbp-2C0h]
  __int64 v10; // [rsp+40h] [rbp-2B8h]
  _QWORD v11[4]; // [rsp+90h] [rbp-268h]
  _WORD v12[264]; // [rsp+B0h] [rbp-248h] BYREF

  memset(v12, 0, 0x204uLL);
  v0 = 0LL;
  v11[0] = &Fl48pProviderState;
  v11[1] = &Fl68pProviderState;
  v11[2] = &Fl4tpProviderState;
  result = (volatile signed __int32 *)&Fl6tpProviderState;
  v11[3] = &Fl6tpProviderState;
  do
  {
    v2 = v11[v0];
    if ( *(_BYTE *)v2 )
    {
      for ( result = FlpGetFirstInterface((volatile signed __int32 *)(v2 + 440));
            ;
            result = FlpGetNextInterface((volatile signed __int32 *)(v2 + 440), v5) )
      {
        v6 = (__int64)result;
        if ( !result )
        {
          break;
        }
        LODWORD(v10) = 20;
        LODWORD(v9) = 516;
        v3 = (__int64 *)(result + 272);
        LODWORD(v8) = 0;
        LODWORD(v7) = 8;
        if ( (int)NsiGetParameter(
                    1LL,
                    (__int64)&NPI_MS_NDIS_MODULEID,
                    0LL,
                    (__int64)(result + 272),
                    v7,
                    v8,
                    (__int64)v12,
                    v9,
                    v10) < 0 )
        {
          v4 = (const wchar_t *)&cchOriginalDestLength;
        }
        else
        {
          v4 = &v12[1];
          v12[((unsigned __int64)v12[0] >> 1) + 1] = 0;
        }
        if ( (unk_140236822 & 4) != 0 )
        {
          McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer(
            *(unsigned __int8 *)(v6 + 94),
            *(unsigned __int8 *)(v6 + 92),
            v6 + 1464,
            *(_DWORD *)(v6 + 1096),
            *v3,
            *(_WORD *)(v2 + 92),
            *(_DWORD *)(v6 + 1104),
            *(_DWORD *)(v6 + 944),
            *(_DWORD *)(v6 + 1100),
            *(unsigned __int8 *)(v6 + 1162),
            v6 + 1464,
            *(_DWORD *)(v6 + 1172),
            *(_DWORD *)(v6 + 1180),
            *(_BYTE *)(v6 + 92),
            *(_BYTE *)(v6 + 94),
            v4,
            *(_BYTE *)(v6 + 93));
        }
        v5 = *v3;
        FlpDereferenceInterface(v6);
      }
    }
    ++v0;
  }
  while ( v0 != 4 );
  return result;
}
