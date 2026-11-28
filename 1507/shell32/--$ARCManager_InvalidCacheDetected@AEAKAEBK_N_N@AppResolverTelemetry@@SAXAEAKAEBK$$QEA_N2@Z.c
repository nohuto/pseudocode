/*
 * XREFs of ??$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z @ 0x18059FEF4
 * Callers:
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800A661C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::ARCManager_InvalidCacheDetected<unsigned long &,unsigned long const &,bool,bool>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct AppResolverTelemetry *v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+58h] [rbp+7h]
  __int64 v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  __int64 v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  __int64 v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v8 = AppResolverTelemetry::Instance();
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v9, 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      v13 = a1;
      v14 = 4LL;
      v15 = a2;
      v16 = 4LL;
      v17 = a3;
      v18 = 1LL;
      v19 = a4;
      v20 = 1LL;
      LOBYTE(v8) = TlgWrite(v10, &unk_180656468, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
