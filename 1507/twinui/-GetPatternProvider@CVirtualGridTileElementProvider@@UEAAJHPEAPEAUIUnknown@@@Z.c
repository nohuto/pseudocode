/*
 * XREFs of ?GetPatternProvider@CVirtualGridTileElementProvider@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180305C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::GetPatternProvider(
        CVirtualGridTileElementProvider *this,
        unsigned int a2,
        struct IUnknown **a3)
{
  unsigned int v7; // esi
  int v8; // eax
  IUnknown *v9; // rdx
  __int64 v10; // r14

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147467259;
  v8 = DirectUI::Schema::PatternFromPatternId(a2);
  if ( v8 == 20 )
  {
    if ( this != (CVirtualGridTileElementProvider *)16 )
    {
      v9 = (IUnknown *)((char *)this + 280);
LABEL_13:
      IUnknown_Set(a3, v9);
      return 0;
    }
    goto LABEL_12;
  }
  v10 = *((_QWORD *)this + 37);
  if ( !v10 )
  {
    if ( v8 != 2 && v8 != 6 )
      return v7;
    if ( this != (CVirtualGridTileElementProvider *)16 )
    {
      v9 = (IUnknown *)((char *)this + 264);
      goto LABEL_13;
    }
LABEL_12:
    v9 = 0LL;
    goto LABEL_13;
  }
  return (*(unsigned int (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v10 + 32LL))(v10, a2, a3);
}
