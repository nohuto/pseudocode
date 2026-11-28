/*
 * XREFs of CAppSpaceXMLParser_CreateInstance @ 0x180313E4C
 * Callers:
 *     ?SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336AA4 (-SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 *     ?_GeneratePeekableAppSpaceFromCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@IU_FILETIME@@2PEAUIStream@@PEAPEAUIAppSpace@@@Z @ 0x1803525EC (-_GeneratePeekableAppSpaceFromCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CAppSpaceXMLParser@@QEAA@XZ @ 0x1803108DC (--0CAppSpaceXMLParser@@QEAA@XZ.c)
 */

__int64 __fastcall CAppSpaceXMLParser_CreateInstance(_QWORD *a1)
{
  __int64 v2; // rdi
  void *v3; // rax
  CAppSpaceXMLParser *v4; // rax
  unsigned int v5; // esi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0xF0uLL);
    v4 = CAppSpaceXMLParser::CAppSpaceXMLParser((CAppSpaceXMLParser *)v3);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v7, (__int64)v4);
    v8 = 0LL;
    v2 = v7;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v2 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v2)(v2, &GUID_a2108cbf_b567_4a4e_8f22_b75bd58fb1c7, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
