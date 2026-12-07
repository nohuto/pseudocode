/*
 * XREFs of ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 * Callers:
 *     ?EnsureLayoutSize@CVisual@@QEAAXXZ
 *     ?GetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?SetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?UpdateLayoutSize@CVisual@@IEAAXXZ
 * Callees:
 *     <none>
 */

struct D2D_SIZE_F __fastcall CVisual::GetRelativeLayoutSizeInternal(CVisual *this, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  int v5; // ecx
  int *v6; // r8

  if ( (*(_DWORD *)(*((_QWORD *)this + 27) + 4LL) & 0x20000000) != 0 )
  {
    *a2 = 0LL;
    v4 = *((_QWORD *)this + 27);
    v5 = *(_DWORD *)(v4 + 12);
    v6 = (int *)(v4 + 12);
    if ( (v5 & 0x7F000000) != 0x3000000 )
    {
      do
      {
        v6 = (int *)((char *)v6 + (v5 & 0xFFFFFF) + 4);
        v5 = *v6;
      }
      while ( (*v6 & 0x7F000000) != 0x3000000 );
    }
    v2 = *(_QWORD *)(v6 + 1);
  }
  else
  {
    v2 = 0LL;
  }
  *a2 = v2;
  return (struct D2D_SIZE_F)a2;
}
