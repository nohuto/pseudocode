/*
 * XREFs of ?SetRTLMirror@CVisual@@QEAAX_N@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?SetReverseRTLMirror@CButton@@QEAAX_N@Z
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@03$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetRTLMirror(CVisual *this, char a2)
{
  _DWORD *v2; // rax
  __int64 v3; // r9
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != (*((_BYTE *)this + 36) & 1) )
  {
    *((_BYTE *)this + 36) = a2 | *((_BYTE *)this + 36) & 0xFE;
    v2 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__03_00__YA_AVDirtyFlags__XZ(&v4);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, (unsigned int)*v2);
  }
}
