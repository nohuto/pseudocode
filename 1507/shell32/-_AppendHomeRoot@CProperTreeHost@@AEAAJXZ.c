/*
 * XREFs of ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18009B860
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009B314 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009A7C0 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18009B9FC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1800B7AEC (--$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHomeFilter@@@12@$$.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemCellAssignor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B7B50 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemCellAssignor@@VNil@Details@WRL@Microsoft@@@Detail.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_AppendHomeRoot(struct IShellItem **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  char ItemExpandedState; // al
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // r9
  struct IShellItem *v11; // [rsp+30h] [rbp-38h] BYREF
  int v12[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1EF,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v11 = this[64];
  Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(v12, &v11);
  v4 = *(_QWORD *)v12;
  if ( !*(_QWORD *)v12 )
  {
    v7 = -2147024882;
    v9 = 499LL;
    v10 = 2147942414LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v10);
    goto LABEL_5;
  }
  ItemExpandedState = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[64]);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, __int64))this[51]->lpVtbl->GetAttributes)(
         this[51],
         this[64],
         32LL,
         ItemExpandedState != 0 ? 2 : 0,
         v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v9 = 502LL;
    goto LABEL_11;
  }
  v7 = 0;
LABEL_5:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCellAssignor,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return v7;
}
