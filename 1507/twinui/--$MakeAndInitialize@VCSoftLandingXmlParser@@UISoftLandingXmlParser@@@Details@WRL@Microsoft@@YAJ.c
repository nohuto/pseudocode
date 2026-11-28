/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x1804AF5D8
 * Callers:
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B0F3C (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSoftLandingXmlParser@@QEAA@XZ @ 0x1804AFD14 (--0CSoftLandingXmlParser@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser>(_QWORD *a1)
{
  CSoftLandingXmlParser *v2; // rbx
  void *v3; // rax
  CSoftLandingXmlParser *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CSoftLandingXmlParser::CSoftLandingXmlParser((CSoftLandingXmlParser *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CSoftLandingXmlParser *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_ba1bf9ec_cee4_4b16_928d_d9424dff3350,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CSoftLandingXmlParser *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
