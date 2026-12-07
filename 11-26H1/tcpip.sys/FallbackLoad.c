/*
 * XREFs of FallbackLoad
 * Callers:
 *     IppPopulateNetworkTable
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 */

char __fastcall FallbackLoad(int *a1, __int64 a2)
{
  int v2; // eax
  int v5; // eax
  unsigned __int8 v6; // cl
  char result; // al
  char v8; // dl
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]
  unsigned __int128 v16; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 9);
  a1[3] = v2;
  if ( (_BYTE)v2 && dword_14022C424 && unk_14023682B < 0 )
  {
    v5 = a1[2];
    v16 = (unsigned __int64)a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
      (const GUID *)&v16,
      a1,
      *a1,
      1,
      a1[4] & 1,
      v5,
      0,
      0);
  }
  v6 = *(_BYTE *)(a2 + 8);
  result = *((_BYTE *)a1 + 16);
  v8 = result ^ (result ^ (v6 >> 2)) & 1;
  *((_BYTE *)a1 + 16) = v8;
  if ( (v6 & 4) != 0 && dword_14022C424 && (unk_14023682C & 0x20) != 0 )
  {
    LODWORD(v15) = 0;
    LODWORD(v14) = 0;
    LODWORD(v13) = a1[2];
    v9 = *a1;
    LODWORD(v12) = v8 & 1;
    LODWORD(v11) = a1[3] != 0;
    v16 = (unsigned __int64)a1;
    LODWORD(v10) = v9;
    return McTemplateK0pqqqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &FEATURE_FALLBACK_ENABLE,
             (const GUID *)&v16,
             a1,
             v10,
             v11,
             v12,
             v13,
             v14,
             v15);
  }
  return result;
}
