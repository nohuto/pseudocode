/*
 * XREFs of ??1CTpRequestSection@@UEAA@XZ @ 0x1800CBEE8
 * Callers:
 *     ??_ECTpRequestSection@@UEAAPEAXI@Z @ 0x1800CBEB0 (--_ECTpRequestSection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8 (--1CTpArgumentSet@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CTpRequestSection::~CTpRequestSection(CTpRequestSection *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rsi

  *(_QWORD *)this = &CTpRequestSection::`vftable';
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 19);
  if ( v2 )
    (**v2)(*((_QWORD *)this + 19), 1LL);
  CTpArgumentSet::~CTpArgumentSet((CTpRequestSection *)((char *)this + 216));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestSection *)((char *)this + 160));
  *(_QWORD *)this = &CTpSection::`vftable';
  CTpNamespaceTree::~CTpNamespaceTree((CTpRequestSection *)((char *)this + 16));
}
