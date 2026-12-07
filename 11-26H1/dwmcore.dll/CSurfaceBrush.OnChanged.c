/*
 * XREFs of ?OnChanged@CSurfaceBrush@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?FindRenderStrategy@CSurfaceBrush@@SAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::OnChanged(_QWORD *a1, int a2)
{
  _QWORD *v4; // rbx
  const struct CResource *Surface; // rax
  void **RenderStrategy; // rax
  __int64 v8; // rdi
  unsigned __int8 (__fastcall *v9)(__int64, struct CResource *); // rbx
  struct CResource *v10; // rax

  v4 = a1 + 23;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl)
    && *v4
    && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 64LL))(*v4, 27LL)
    && a1[11] == *v4 )
  {
    Surface = CSurfaceBrush::GetSurface((CSurfaceBrush *)a1);
    RenderStrategy = CSurfaceBrush::FindRenderStrategy(Surface);
    if ( RenderStrategy )
    {
      a1[24] = RenderStrategy;
    }
    return a2 != 17;
  }
  else if ( a2 && *v4 && a1[11] == *v4 )
  {
    v8 = a1[24];
    v9 = *(unsigned __int8 (__fastcall **)(__int64, struct CResource *))(*(_QWORD *)v8 + 48LL);
    v10 = CSurfaceBrush::GetSurface((CSurfaceBrush *)a1);
    return v9(v8, v10) != 0;
  }
  else
  {
    return 1LL;
  }
}
