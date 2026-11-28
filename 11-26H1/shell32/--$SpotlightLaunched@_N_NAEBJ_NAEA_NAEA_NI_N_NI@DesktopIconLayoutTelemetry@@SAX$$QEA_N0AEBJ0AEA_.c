/*
 * XREFs of ??$SpotlightLaunched@_N_NAEBJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEBJ0AEA_N2$$QEAI003@Z @ 0x18027A668
 * Callers:
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x180279FC4 (-SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U2@U1@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$03@@3334334AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180009414 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U2@U1@U1@U2@U-$_tlgWrappe.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 */

char __fastcall DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long const &,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
        _BYTE *a1,
        char *a2,
        int *a3,
        char *a4,
        char *a5,
        char *a6,
        int *a7,
        char *a8,
        char *a9,
        int *a10)
{
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // r10d
  int v18; // edx
  char v19; // cl
  char v21; // [rsp+80h] [rbp-19h] BYREF
  char v22; // [rsp+81h] [rbp-18h] BYREF
  char v23; // [rsp+82h] [rbp-17h] BYREF
  char v24; // [rsp+83h] [rbp-16h] BYREF
  char v25; // [rsp+84h] [rbp-15h] BYREF
  char v26; // [rsp+85h] [rbp-14h] BYREF
  _BYTE v27[2]; // [rsp+86h] [rbp-13h] BYREF
  int v28; // [rsp+88h] [rbp-11h] BYREF
  int v29; // [rsp+8Ch] [rbp-Dh] BYREF
  int v30; // [rsp+90h] [rbp-9h] BYREF
  __int64 v31[5]; // [rsp+98h] [rbp-1h] BYREF

  v14 = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v14 > 5u )
  {
    LOBYTE(v14) = tlgKeywordOn((__int64)v14, 0x400000000000LL);
    if ( (_BYTE)v14 )
    {
      v31[0] = 50331648LL;
      v18 = *a10;
      v21 = *a9;
      v28 = v18;
      v22 = *a8;
      v29 = *a7;
      v23 = *a6;
      v19 = *a5;
      v25 = *a4;
      v30 = *a3;
      v26 = *a2;
      v27[0] = *a1;
      v24 = v19;
      LOBYTE(v14) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v17,
                      (int)&unk_1806A5ABD,
                      v15,
                      v16,
                      (__int64)v27,
                      (__int64)&v26,
                      (__int64)&v30,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v29,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v28,
                      (__int64)v31);
    }
  }
  return (char)v14;
}
