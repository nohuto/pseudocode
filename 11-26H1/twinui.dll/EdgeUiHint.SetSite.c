/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2, char a3)
{
  struct IUnknown *v3; // rbx
  struct IUnknown **v5; // rsi
  char v6; // al
  struct IUnknown *v7; // rcx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  v5 = (struct IUnknown **)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    v6 = 1;
    goto LABEL_3;
  }
  v6 = 0;
  if ( a2 || !*v5 )
  {
LABEL_3:
    if ( !v6 )
    {
      return 0LL;
    }
LABEL_4:
    if ( *v5 != v3 )
    {
      if ( v3 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct IUnknown *, _QWORD))v3->lpVtbl->AddRef)(v3, a2, a3);
      }
      v7 = *v5;
      *v5 = v3;
      if ( v7 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct IUnknown *, __int64 *))v7->lpVtbl->Release)(
          v7,
          a2,
          (__int64 *)a3);
      }
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3);
  v9 = *((_QWORD *)this + 10);
  if ( !v9 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      EdgeUiHint::DestroyHint(this, 1);
    }
    goto LABEL_4;
  }
  LOBYTE(a2) = 1;
  v10 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v9 + 40LL))(v9, a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v5,
                &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v13 + 32LL))(
        v13,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    112LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
