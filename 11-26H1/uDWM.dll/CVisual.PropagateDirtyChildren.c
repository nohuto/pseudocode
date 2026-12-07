/*
 * XREFs of ?PropagateDirtyChildren@CVisual@@IEAAXXZ
 * Callers:
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetParent@CVisual@@UEAAJPEAVCContainerVisual@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@0A@$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::PropagateDirtyChildren(CVisual *this)
{
  __int64 i; // rbx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  for ( i = *((_QWORD *)this + 3);
        i
     && (*(_DWORD *)(i + 32) & *___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__0A__00__YA_AVDirtyFlags__XZ(&v2)) == 0;
        i = *(_QWORD *)(i + 24) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 176LL))(i);
  }
}
