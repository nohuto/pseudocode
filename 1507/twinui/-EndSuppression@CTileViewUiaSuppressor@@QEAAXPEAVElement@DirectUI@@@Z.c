/*
 * XREFs of ?EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1801320A0
 * Callers:
 *     ?EndSuppressUia@CTileView@@UEAAJXZ @ 0x18011B450 (-EndSuppressUia@CTileView@@UEAAJXZ.c)
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?RemoveAll@?$CSimpleHashTable@_K_NV?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11FC (-RemoveAll@-$CSimpleHashTable@_K_NV-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K@@VCDefaultR.c)
 *     ??$Enumerate@PEAVElement@DirectUI@@_NV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@Z @ 0x1802F1B78 (--$Enumerate@PEAVElement@DirectUI@@_NV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@SimpleHashTabl.c)
 */

void __fastcall CTileViewUiaSuppressor::EndSuppression(CTileViewUiaSuppressor *this, struct DirectUI::Element *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rax
  bool v6; // si
  __int64 v7; // rcx
  __int64 v8; // rcx
  bool v9; // cf
  struct DirectUI::Element *v10; // rcx
  enum StructureChangeType v11; // edx
  unsigned int v13[4]; // [rsp+28h] [rbp-10h] BYREF
  char v14; // [rsp+40h] [rbp+8h] BYREF
  char *v15; // [rsp+50h] [rbp+18h] BYREF

  if ( !*(_QWORD *)this )
    return;
  v4 = *(_QWORD *)this - 1LL;
  *(_QWORD *)this = v4;
  if ( v4 )
    return;
  v5 = (_DWORD *)*((_QWORD *)this + 1);
  if ( !v5 || (v9 = *v5 < 2u, v14 = 1, v9) )
    v14 = 0;
  v6 = *((_QWORD *)this + 2) != 0LL;
  v13[0] = 0;
  DirectUI::Element::StartDefer(a2, v13);
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    v15 = &v14;
    SimpleHashTableHelpers::Enumerate<DirectUI::Element *,bool,_lambda_4ff9411e62268fb81fedc436edbf2264_>(v7, &v15);
  }
  if ( v14 )
  {
    v10 = a2;
    if ( v6 )
      v11 = StructureChangeType_ChildrenInvalidated;
    else
      v11 = StructureChangeType_ChildrenBulkAdded;
    goto LABEL_22;
  }
  if ( v6 )
  {
    v11 = StructureChangeType_ChildrenBulkRemoved;
    v10 = a2;
LABEL_22:
    DirectUI::EventManager::FireStructureChangedEvent(v10, v11);
  }
  v8 = *((_QWORD *)this + 1);
  if ( v8 )
    CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v8);
  *((_QWORD *)this + 2) = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Optimization_Suppress_UIA_Stop);
  if ( v13[0] )
    DirectUI::Element::EndDefer(a2, v13[0]);
}
