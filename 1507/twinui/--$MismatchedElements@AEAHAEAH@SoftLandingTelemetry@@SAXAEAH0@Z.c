/*
 * XREFs of ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1804B5148
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1804B5400 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall SoftLandingTelemetry::MismatchedElements<int &,int &>(__int64 a1, __int64 a2)
{
  struct SoftLandingTelemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  __int64 v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+6Ch] [rbp-1Ch]

  v4 = SoftLandingTelemetry::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v14 = 0;
      v10 = 4;
      v13 = 4;
      v9 = a1;
      v12 = a2;
      LOBYTE(v4) = TlgWrite(v6, &unk_18062ABAB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
