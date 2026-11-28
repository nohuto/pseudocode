/*
 * XREFs of ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C65F4 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C67D0 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetCommandName@CTpGenericCommand@@UEAAJPEBG@Z @ 0x1800CB910 (-SetCommandName@CTpGenericCommand@@UEAAJPEBG@Z.c)
 *     ?Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CBC04 (-Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?SetBasicNames@CTpNamespaceTree@@UEAAJPEBG00@Z @ 0x1800CC3B0 (-SetBasicNames@CTpNamespaceTree@@UEAAJPEBG00@Z.c)
 *     ?SetApplicationNameString@CTpNamespaceTree@@UEAAJPEBG@Z @ 0x1800CC420 (-SetApplicationNameString@CTpNamespaceTree@@UEAAJPEBG@Z.c)
 *     ?Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CC7E4 (-Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1800CFB14 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x1800CFED0 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1800CFFCC (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800D0770 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?ReadSettingString@CTpSettings@@CAJPEAVCString@@PEBG11@Z @ 0x1800D1360 (-ReadSettingString@CTpSettings@@CAJPEAVCString@@PEBG11@Z.c)
 *     ?UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z @ 0x1800D199C (-UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z.c)
 *     ?Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z @ 0x1800D2170 (-Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z.c)
 *     ?DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z @ 0x1800D2478 (-DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001CCE0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CString::Copy(CString *this, char *a2)
{
  char *v2; // r15
  CString *v3; // rbx
  int v4; // esi
  __int64 v5; // r14
  unsigned int v6; // esi
  size_t v7; // rax

  v2 = a2;
  v3 = this;
  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&a2[2 * v5] );
  v6 = v5 + 1;
  if ( (int)v5 + 1 < (unsigned int)v5 )
  {
    v4 = -2147024362;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
  }
  else
  {
    if ( v6 > *((_DWORD *)this + 2) || !*(_QWORD *)this )
    {
      CString::UnInitialize(this, 1);
      try
      {
        v7 = 2LL * v6;
        if ( !is_mul_ok(v6, 2uLL) )
          v7 = -1LL;
        *(_QWORD *)v3 = operator new(v7);
      }
      catch ( ... )
      {
        v3 = this;
        v2 = a2;
      }
      if ( !*(_QWORD *)v3 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
        return (unsigned int)-2147024882;
      }
      **(_WORD **)v3 = 0;
      *((_DWORD *)v3 + 2) = v6;
    }
    v4 = StringCchCopyW(*(char **)v3, *((unsigned int *)v3 + 2), v2);
    if ( v4 >= 0 )
    {
      *((_DWORD *)v3 + 3) = v5;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids,
        v4);
  }
  return (unsigned int)v4;
}
