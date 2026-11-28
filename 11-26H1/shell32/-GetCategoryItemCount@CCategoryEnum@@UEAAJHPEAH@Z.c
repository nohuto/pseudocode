/*
 * XREFs of ?GetCategoryItemCount@CCategoryEnum@@UEAAJHPEAH@Z @ 0x18032E110
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CCategoryEnum::GetCategoryItemCount(HDPA *this, int a2, int *a3)
{
  _DWORD *v4; // rax

  v4 = (_DWORD *)*((_QWORD *)DPA_GetPtr(this[18], a2) + 2);
  if ( v4 )
    LODWORD(v4) = *v4;
  *a3 = (int)v4;
  return 0LL;
}
