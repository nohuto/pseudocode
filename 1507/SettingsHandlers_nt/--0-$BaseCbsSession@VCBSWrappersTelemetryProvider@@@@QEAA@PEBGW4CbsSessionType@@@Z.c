/*
 * XREFs of ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18010F380
 * Callers:
 *     ??0?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ @ 0x18010F358 (--0-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ.c)
 *     ?CreateFromId@CbsLanguageSessionFactory@@QEBA?AV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@PEBG@Z @ 0x18011CFD4 (-CreateFromId@CbsLanguageSessionFactory@@QEBA-AV-$BaseCbsLanguageSession@VCBSWrappersTelemetryPr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateSession@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@KA?AV?$ComPtr@UICbsSession9@@@WRL@Microsoft@@PEBGW4CbsSessionType@@@Z @ 0x1801115F0 (-CreateSession@-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@KA-AV-$ComPtr@UICbsSession9@@@W.c)
 */

__int64 *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(
        __int64 *a1)
{
  __int64 *Session; // rax
  __int64 v3; // rdi
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  Session = (__int64 *)BaseCbsSession<CBSWrappersTelemetryProvider>::CreateSession((LPVOID *)&v5);
  v3 = *Session;
  *a1 = *Session;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return a1;
}
