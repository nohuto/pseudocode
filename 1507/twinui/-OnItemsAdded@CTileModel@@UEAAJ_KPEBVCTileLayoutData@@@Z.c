/*
 * XREFs of ?OnItemsAdded@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B50D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 */

__int64 __fastcall CTileModel::OnItemsAdded(CTileModel *this, __int64 a2, const struct CTileLayoutData *a3)
{
  __int64 v3; // r15
  int v7; // r15d
  int *v8; // rbx
  __int64 v9; // rbp

  v3 = *((_QWORD *)this + 5);
  if ( !v3 )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct CTileLayoutData *))(*(_QWORD *)v3 + 24LL))(
         *((_QWORD *)this + 5),
         a2,
         a3);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v8 = (int *)a3;
      v9 = a2;
      do
      {
        CPlaceholderTiles::ClearPlaceholder((CTileModel *)((char *)this + 128), *v8);
        v8 += 14;
        --v9;
      }
      while ( v9 );
    }
    (*(void (__fastcall **)(_QWORD, __int64, const struct CTileLayoutData *))(**((_QWORD **)this + 5) + 104LL))(
      *((_QWORD *)this + 5),
      a2,
      a3);
  }
  return (unsigned int)v7;
}
