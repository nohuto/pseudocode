/*
 * XREFs of ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8
 * Callers:
 *     ?_Destroy@?$_Ref_count@VIFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180007CC0 (-_Destroy@-$_Ref_count@VIFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??_GCDualPropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800882C0 (--_GCDualPropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCFileInfoFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008840C (--_GCFileInfoFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCRegistryKeyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180088484 (--_GCRegistryKeyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCServiceStatusFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180088530 (--_GCServiceStatusFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008857C (--_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180088664 (--_GCTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180088730 (-_Destroy@-$_Ref_count@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800887D0 (-_Destroy@-$_Ref_count@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$0 @ 0x1800EC91F (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter_::_1_::dtor$0 @ 0x1800ECC8A (_Microsoft--Diagnostics--CFileInfoFilter--CFileInfoFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter_::_1_::dtor$0 @ 0x1800ECD3F (_Microsoft--Diagnostics--CRegistryKeyFilter--CRegistryKeyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::CloneFilter_::_1_::dtor$2 @ 0x1800ECF89 (_Microsoft--Diagnostics--CServiceStatusFilter--CloneFilter_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter_::_1_::dtor$0 @ 0x1800ECF9B (_Microsoft--Diagnostics--CSinglePropertyFilter--CSinglePropertyFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter_::_1_::dtor$0 @ 0x1800ED143 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--CTelemetryProtocolFilter_--_1_--dtor$0.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@@Z @ 0x180007CEC (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-.c)
 *     ??$destroy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@1@@Z @ 0x180007D4C (--$destroy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@V.c)
 */

void __fastcall Microsoft::Diagnostics::IFilter::~IFilter(void **this)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rdi
  __int64 v4; // rcx
  void *v5; // rcx

  if ( (unsigned __int64)this[6] >= 8 )
    operator delete(this[3]);
  this[6] = (void *)7;
  this[5] = 0LL;
  *((_WORD *)this + 12) = 0;
  v2 = (_QWORD *)*((_QWORD *)this[1] + 1);
  for ( i = v2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Erase(
      (__int64)(this + 1),
      (char *)i[2]);
    i = (_QWORD *)*i;
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>,void *>>>::destroy<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>(
      v4,
      (__int64)(v2 + 4));
    operator delete(v2);
  }
  *((_QWORD *)this[1] + 1) = this[1];
  *(_QWORD *)this[1] = this[1];
  *((_QWORD *)this[1] + 2) = this[1];
  v5 = this[1];
  this[2] = 0LL;
  operator delete(v5);
}
