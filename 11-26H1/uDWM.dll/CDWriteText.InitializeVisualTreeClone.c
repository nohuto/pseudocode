/*
 * XREFs of ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CDWriteText@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColor@CDWriteText@@UEAAXK@Z
 *     ?SetFont@CDWriteText@@UEAAXAEBUtagLOGFONTW@@@Z
 *     ?SetReverseAlignment@CDWriteText@@UEAAX_N@Z
 *     ?SetRTLReading@CDWriteText@@UEAAX_N@Z
 *     ?SetText@CDWriteText@@UEAAJPEBG@Z
 */

__int64 __fastcall CDWriteText::InitializeVisualTreeClone(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const unsigned __int16 *v8; // rdx
  CDWriteText *v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CContainerVisual::InitializeVisualTreeClone(a1, (CContainerVisual *)a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (const unsigned __int16 *)(a1 + 232);
    v9 = (CDWriteText *)(a2 + 184);
    if ( *(_QWORD *)(a1 + 256) > 7uLL )
    {
      v8 = *(const unsigned __int16 **)v8;
    }
    v10 = CDWriteText::SetText((CDWriteText *)(a2 + 184), v8);
    v11 = v10;
    if ( v10 >= 0 )
    {
      CDWriteText::SetFont(v9, (const struct tagLOGFONTW *)(a1 + 264));
      CDWriteText::SetColor(v9, *(_DWORD *)(a1 + 448));
      CDWriteText::SetRTLReading(v9, *(_BYTE *)(a1 + 464));
      CDWriteText::SetReverseAlignment(v9, *(_BYTE *)(a1 + 465));
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        415LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      414LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
