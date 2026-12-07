/*
 * XREFs of ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?GetTreatmentBrush@CWindowBackgroundTreatmentVisual@@CAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowBackgroundTreatmentVisual::ValidateVisual(CWindowBackgroundTreatmentVisual *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct Windows::UI::Composition::ICompositionBrush *TreatmentBrush; // rsi
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  CVisual::ValidateVisual(this);
  if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v12) & *((_DWORD *)this + 8)) == 0 )
  {
    return 0LL;
  }
  TreatmentBrush = CWindowBackgroundTreatmentVisual::GetTreatmentBrush(v3, v2, v4);
  v6 = *((_QWORD *)this + 2);
  v13 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(v6 + 16) + 104LL))(
         *(_QWORD *)(v6 + 16),
         *(unsigned int *)(v6 + 24),
         &GUID_01dc794b_4ff5_4491_9942_b9e7b8893be4,
         &v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Composition::ICompositionBrush *))(*(_QWORD *)v13 + 48LL))(
            v13,
            TreatmentBrush);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        26LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
        (const char *)(unsigned int)v10);
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v8;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v12);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    87LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
    (const char *)(unsigned int)v7);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    25LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
    (const char *)v8);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v8;
}
