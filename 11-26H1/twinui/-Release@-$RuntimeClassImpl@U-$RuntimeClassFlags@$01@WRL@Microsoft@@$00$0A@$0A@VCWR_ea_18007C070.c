/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007C070
 * Callers:
 *     ??1?$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BE8C (--1-$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18007BEB4 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@VEdgeUiHint@@AEAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEdgeUiHint@@@12@AEAW4EDGEUI_INDEX@@@Z @ 0x18007BF5C (--$Make@VEdgeUiHint@@AEAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEdgeUiHint@@@12@A.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801D3FE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1801D3FE0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(
        volatile signed __int32 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFFLL;
  do
    v2 = *((unsigned int *)a1 + 9);
  while ( (_DWORD)v2 != 0x7FFFFFFF && (_DWORD)v2 != _InterlockedCompareExchange(a1 + 9, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(
        a1,
        1LL,
        v2,
        0x7FFFFFFFLL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}
