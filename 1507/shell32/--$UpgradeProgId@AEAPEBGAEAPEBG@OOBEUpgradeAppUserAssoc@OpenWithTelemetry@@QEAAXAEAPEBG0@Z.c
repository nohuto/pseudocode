/*
 * XREFs of ??$UpgradeProgId@AEAPEBGAEAPEBG@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXAEAPEBG0@Z @ 0x1803B6F24
 * Callers:
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1803B7504 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall OpenWithTelemetry::OOBEUpgradeAppUserAssoc::UpgradeProgId<unsigned short const * &,unsigned short const * &>(
        __int64 a1,
        __int64 a2,
        LPCWSTR *a3)
{
  __int64 v3; // rax
  LPCWSTR *v5; // r9
  __int64 v6; // r11
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 40), 0x400000000000uLL);
    if ( (_BYTE)v3 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *v5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a3);
      LOBYTE(v3) = TlgWrite(
                     v7,
                     &unk_180653E3A,
                     (LPCGUID)(*(_QWORD *)(v6 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}
