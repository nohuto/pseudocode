/*
 * XREFs of ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180547018
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A56CC (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x180400AB0 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180546EC4 (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsDisjunctiveNormalFormWordPrefixCondition(struct ICondition *a1)
{
  struct IConditionVtbl *lpVtbl; // rax
  char v3; // di
  struct IConditionVtbl *v4; // rax
  char v5; // si
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-20h] BYREF
  struct ICondition *v10; // [rsp+28h] [rbp-18h] BYREF
  struct IEnumUnknown *v11; // [rsp+30h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v9) < 0 )
    return 0;
  v3 = 1;
  if ( v9 == 1 )
  {
    v4 = a1->lpVtbl;
    v5 = 0;
    v11 = 0LL;
    GetSubConditions = v4->GetSubConditions;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v11);
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      v5 = 1;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        if ( (int)SHNextObjectFromEnumUnknown(v11, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v10) < 0 )
          break;
        v5 = IsConjunctiveWordPrefixCondition(v10);
      }
      while ( v5 );
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v7 < 0 )
      return 0;
  }
  else
  {
    v5 = IsConjunctiveWordPrefixCondition(a1);
  }
  if ( !v5 )
    return 0;
  return v3;
}
