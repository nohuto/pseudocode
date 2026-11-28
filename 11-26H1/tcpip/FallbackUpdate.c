/*
 * XREFs of FallbackUpdate @ 0x140198120
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x140191180 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x140033CEC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FallbackUpdate(int *a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // r8d
  bool v8; // zf
  void *v9; // rdx
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-78h]
  int v12; // [rsp+20h] [rbp-78h]
  __int64 v13; // [rsp+28h] [rbp-70h]
  __int64 v14; // [rsp+30h] [rbp-68h]
  __int64 v15; // [rsp+38h] [rbp-60h]
  int v16; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  int *v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]

  result = *((unsigned __int8 *)a1 + 16);
  if ( (result & 1) == 0 && !a1[3] )
  {
    if ( dword_14022C424 && byte_14023682B < 0 )
    {
      v19 = a1;
      v16 = a1[2];
      v12 = *a1;
      v20 = 0LL;
      result = McTemplateK0pqqqqqq_EtwWriteTransfer(
                 (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                 (__int64)&FEATURE_FALLBACK_UPDATE,
                 (__int64)&v19,
                 a1,
                 v12,
                 0,
                 result & 1,
                 v16,
                 0,
                 a2);
    }
    v7 = --a1[2];
    if ( a2 == -1073741823 )
    {
      v10 = *(_DWORD *)(a3 + 24);
      a1[3] = v10;
      if ( !dword_14022C424 || (byte_14023682C & 0x10) == 0 )
        goto LABEL_15;
      LODWORD(v18) = 0;
      LODWORD(v17) = 0;
      v8 = v10 == 0;
      LODWORD(v15) = v7;
      v9 = &FEATURE_FALLBACK_DISABLE;
      LODWORD(v14) = a1[4] & 1;
    }
    else
    {
      if ( a2 )
        return result;
      *((_BYTE *)a1 + 16) |= 1u;
      if ( !dword_14022C424 || (byte_14023682C & 0x20) == 0 )
        goto LABEL_15;
      v8 = a1[3] == 0;
      v9 = &FEATURE_FALLBACK_ENABLE;
      LODWORD(v18) = 0;
      LODWORD(v17) = 0;
      LODWORD(v15) = v7;
      LODWORD(v14) = 1;
    }
    v20 = 0LL;
    v19 = a1;
    LODWORD(v13) = !v8;
    LODWORD(v11) = *a1;
    result = McTemplateK0pqqqqqq_EtwWriteTransfer(
               (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)v9,
               (__int64)&v19,
               a1,
               v11,
               v13,
               v14,
               v15,
               v17,
               v18);
LABEL_15:
    a1[2] = 0;
  }
  return result;
}
