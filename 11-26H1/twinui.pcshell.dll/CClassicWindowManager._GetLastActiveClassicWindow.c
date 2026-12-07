/*
 * XREFs of ?_GetLastActiveClassicWindow@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@W4GetLastActiveClassicWindowReason@@PEAPEAUIClassicWindow@@@Z
 * Callers:
 *     ?_GetLastActiveClassicWindowWithValidation@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@W4GetLastActiveClassicWindowReason@@PEAPEAUIClassicWindow@@@Z
 *     ?GetLastActiveDesktopWindow@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CClassicWindowManager::_GetLastActiveClassicWindow(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  struct IUnknown *QueryInterface; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r12
  unsigned __int64 i; // r14
  __int64 v9; // rbx
  bool v10; // si
  HWND v11; // rax
  __int64 v12; // r8
  struct IUnknown *v13; // rax
  __int64 v14; // rax
  int v15; // eax
  CApplicationManagerUtility *v16; // rax
  HWND v17; // rdx
  unsigned int v18; // ebx
  HWND v20; // rax
  int v21; // eax
  struct IUnknown *v22; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-20h]
  __int64 v24; // [rsp+40h] [rbp-18h]
  __int64 v25; // [rsp+48h] [rbp-10h]
  int pvAttribute; // [rsp+A0h] [rbp+48h] BYREF
  struct IUnknown *v27; // [rsp+A8h] [rbp+50h]
  int v28; // [rsp+B0h] [rbp+58h]
  _QWORD *v29; // [rsp+B8h] [rbp+60h]

  v29 = a4;
  v28 = a3;
  v27 = a2;
  QueryInterface = a2;
  *a4 = 0LL;
  v24 = a1 + 184;
  v6 = *(_QWORD *)(a1 + 200);
  v23 = v6;
  v7 = v6;
  for ( i = 0LL; i < v6; ++i )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * i);
    v25 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v10 = 1;
    if ( !QueryInterface )
    {
      goto LABEL_6;
    }
    v22 = 0LL;
    QueryInterface = *(struct IUnknown **)(*(_QWORD *)v9 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v21 = ((__int64 (__fastcall *)(__int64, struct IUnknown **))QueryInterface)(v9, &v22);
    LODWORD(QueryInterface) = 0;
    if ( v21 >= 0 && !SHIsSameObject(v27, v22) )
    {
      pvAttribute = 0;
      if ( (*(int (__fastcall **)(_QWORD, struct IUnknown *, int *))(**(_QWORD **)(a1 + 264) + 80LL))(
             *(_QWORD *)(a1 + 264),
             v22,
             &pvAttribute) >= 0 )
      {
        v10 = pvAttribute == 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    if ( v10 )
    {
LABEL_6:
      v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      if ( IsIconic(v11) )
      {
        v10 = (char)QueryInterface;
      }
      else
      {
        v13 = *(struct IUnknown **)(a1 + 280);
        v22 = v13;
        if ( v13 )
        {
          pvAttribute = (int)QueryInterface;
          QueryInterface = (struct IUnknown *)v13->lpVtbl[2].QueryInterface;
          v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
          v15 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, int *))QueryInterface)(
                  v22,
                  v14,
                  0LL,
                  &pvAttribute);
          LODWORD(QueryInterface) = 0;
          if ( v15 >= 0 && pvAttribute == 1 )
          {
            v10 = 0;
          }
        }
      }
      v6 = v23;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow>::GetImpl'::`2'::impl,
      1u,
      v12);
    if ( v28 != 1
      || (pvAttribute = (int)QueryInterface,
          v20 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
          DwmGetWindowAttribute(v20, 0xEu, &pvAttribute, 4u) < 0)
      || pvAttribute == (_DWORD)QueryInterface )
    {
      if ( v10 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 152LL))(v9)
          || (v16 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
              CApplicationManagerUtility::IsValidAndVisibleWindow(v16, v17)) )
        {
          *v29 = v9;
          v18 = (unsigned int)QueryInterface;
          goto LABEL_18;
        }
        v7 = i;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    QueryInterface = v27;
  }
  v18 = -2147024809;
LABEL_18:
  if ( v7 != v6 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v24 + 16LL))(v24, v7);
  }
  return v18;
}
