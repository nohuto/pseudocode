/*
 * XREFs of ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180546EC4
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A56CC (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x180400AB0 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180547018 (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x18054722C (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsConjunctiveWordPrefixCondition(struct ICondition *a1)
{
  struct IConditionVtbl *lpVtbl; // rax
  char v3; // si
  bool i; // di
  struct IConditionVtbl *v5; // rax
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+24h] [rbp-1Ch] BYREF
  struct ICondition *v11; // [rsp+28h] [rbp-18h] BYREF
  struct IEnumUnknown *v12; // [rsp+30h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v9) < 0 )
    return 0;
  v3 = 1;
  if ( v9 == 3 )
  {
    i = IsWordPrefixLeafCondition(a1);
  }
  else
  {
    if ( v9 )
      return 0;
    v5 = a1->lpVtbl;
    i = 0;
    v12 = 0LL;
    GetSubConditions = v5->GetSubConditions;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v12);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      for ( i = 1; i; i = v10 == 3 && IsWordPrefixLeafCondition(v11) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        if ( (int)SHNextObjectFromEnumUnknown(v12, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v11) < 0 )
          break;
        v10 = 0;
        v7 = ((__int64 (__fastcall *)(struct ICondition *, int *))v11->lpVtbl->GetConditionType)(v11, &v10);
        if ( v7 < 0 )
          break;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( v7 < 0 )
      return 0;
  }
  if ( !i )
    return 0;
  return v3;
}
