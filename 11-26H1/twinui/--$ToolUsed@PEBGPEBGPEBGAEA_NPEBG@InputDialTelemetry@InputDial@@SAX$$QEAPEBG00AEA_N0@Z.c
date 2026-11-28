/*
 * XREFs of ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x180231FE0
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802379A0 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800053C8 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ @ 0x180076AF0 (-Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        const WCHAR **a1,
        const WCHAR **a2,
        const WCHAR **a3,
        unsigned __int8 *a4,
        const WCHAR **a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  const WCHAR *v13; // rdx
  int v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v18; // [rsp+68h] [rbp-18h] BYREF
  const WCHAR *v19; // [rsp+70h] [rbp-10h] BYREF
  const WCHAR *v20; // [rsp+78h] [rbp-8h] BYREF

  v9 = InputDial::InputDialTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x800000000000LL);
    if ( (_BYTE)v9 )
    {
      v15 = *a4;
      v18 = *a3;
      v13 = *a5;
      v19 = *a2;
      v20 = *a1;
      v17 = v13;
      v16 = 0x2000000LL;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v12,
                     (__int64)&unk_180477472,
                     v10,
                     v11,
                     &v20,
                     &v19,
                     &v18,
                     (__int64)&v15,
                     &v17,
                     (__int64)&v16);
    }
  }
  return (char)v9;
}
