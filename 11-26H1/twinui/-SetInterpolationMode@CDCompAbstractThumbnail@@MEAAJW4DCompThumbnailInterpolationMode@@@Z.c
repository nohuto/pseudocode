/*
 * XREFs of ?SetInterpolationMode@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1801C17A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetInterpolationMode(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  _DWORD *v4; // rcx
  int v6; // eax

  v2 = 0;
  v4 = (_DWORD *)(a1 - 24);
  v6 = 0;
  if ( v4[15] != a2 )
  {
    v6 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 40LL))(v4);
    if ( v6 >= 0 )
      *(_DWORD *)(a1 + 36) = a2;
  }
  if ( v6 != -2147467263 )
    return (unsigned int)v6;
  return v2;
}
