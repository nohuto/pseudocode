/*
 * XREFs of sub_18008A6C0 @ 0x18008A6C0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18008A4A0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

TLG_STATUS __fastcall sub_18008A6C0(__int64 a1)
{
  int v1; // eax
  const CHAR *v2; // rdx
  __int64 v3; // r9
  const CHAR *v4; // rdx
  int v5; // r10d
  __int64 v6; // r9
  TLG_STATUS result; // eax
  int v8; // [rsp+30h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v10; // [rsp+60h] [rbp-9h]
  int v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+6Ch] [rbp+3h]
  _BYTE v13[16]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+88h] [rbp+1Fh]
  int v16; // [rsp+8Ch] [rbp+23h]
  _BYTE v17[16]; // [rsp+90h] [rbp+27h] BYREF
  _BYTE v18[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( CallbackContext > 5u )
  {
    v1 = *(_DWORD *)(a1 + 4);
    v2 = *(const CHAR **)(a1 + 48);
    v12 = 0;
    v8 = v1;
    v10 = &v8;
    v11 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, v2);
    v4 = *(const CHAR **)(v3 + 40);
    v16 = 0;
    v14 = v3 + 56;
    v15 = v5;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, v4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, *(LPCWSTR *)(v6 + 16));
    return TlgWrite(
             (TraceLoggingHProvider)&CallbackContext,
             &unk_180650F81,
             0LL,
             0LL,
             7u,
             (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
