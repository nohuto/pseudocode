/*
 * XREFs of ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateMargins@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 *     ?UpdateStyle@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateMarginsAndStyle(
        struct CWindowData **this,
        char a2,
        char a3,
        char a4,
        bool *a5,
        bool *a6,
        bool *a7)
{
  unsigned __int32 v9; // r14d
  char updated; // al
  int v11; // ebp
  char v12; // si
  bool HasRenderedBorder; // r12
  char v14; // al
  int v15; // ecx
  int v16; // edi
  int v17; // r15d
  bool v18; // al
  char *v19; // rdi
  bool v20; // r12
  char v21; // si
  char v22; // di
  signed __int32 v23; // eax
  __int64 v24; // rcx
  bool v26; // [rsp+70h] [rbp+8h]

  v9 = 0;
  updated = CTopLevelWindow::UpdateMargins((CTopLevelWindow *)this);
  v11 = *((_DWORD *)this + 142);
  v12 = updated;
  HasRenderedBorder = CTopLevelWindow::HasRenderedBorder(v11);
  v14 = CTopLevelWindow::UpdateStyle((CTopLevelWindow *)this);
  v15 = *((_DWORD *)this + 142);
  v26 = v14;
  v16 = ((unsigned __int8)v11 ^ (unsigned __int8)v15) & 0x40;
  v17 = ((unsigned __int8)v11 ^ (unsigned __int8)v15) & 0x20;
  v18 = v14 && HasRenderedBorder != CTopLevelWindow::HasRenderedBorder(v15);
  if ( v17 || v16 || a2 || v18 )
  {
    LOBYTE(v17) = 1;
  }
  v19 = (char *)(this + 87);
  v20 = !this[58] && *(_QWORD *)(*(_QWORD *)v19 + 144LL);
  v21 = CTopLevelWindow::UpdateMarginsDependentOnStyle((CTopLevelWindow *)this) | v12;
  if ( a3 || v21 || v26 || (_BYTE)v17 || v20 || a4 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v19 + 464LL) )
    {
      v22 = v21;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
      {
        v22 = a2 | v21;
      }
      if ( v22 )
      {
        CProjectionBorderVisualShim::UpdateRectFromWindow(*((CCaptureBorderVisual ***)this[87] + 58), this[87]);
      }
      if ( a2 )
      {
        CProjectionBorderVisualShim::UpdateStyle(*((CCaptureBorderVisual ***)this[87] + 58));
      }
    }
    v23 = CTopLevelWindow::UpdateWindowVisuals(this);
    v9 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x10E9u, 0LL);
      goto LABEL_33;
    }
    v19 = (char *)(this + 87);
  }
  v24 = *(_QWORD *)(*(_QWORD *)v19 + 24LL);
  if ( v24 && ((v11 & 4) != 0) != (((_DWORD)this[71] & 4) != 0) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 448LL))(v24);
  }
LABEL_33:
  *a5 = v21;
  *a6 = v26;
  *a7 = v17;
  return v9;
}
