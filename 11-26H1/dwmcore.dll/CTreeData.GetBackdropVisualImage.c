/*
 * XREFs of ?GetBackdropVisualImage@CTreeData@@IEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 * Callers:
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     <none>
 */

struct CBackdropVisualImage *__fastcall CTreeData::GetBackdropVisualImage(
        CTreeData *this,
        const struct CVisualTreePath *a2)
{
  __int64 i; // r8
  _QWORD *v3; // rax
  __int64 v4; // r11

  for ( i = *((_QWORD *)this + 18); ; i += 8LL )
  {
    if ( i == *((_QWORD *)this + 19) )
    {
      return 0LL;
    }
    v3 = *(_QWORD **)(*(_QWORD *)i + 1600LL);
    if ( *(_QWORD *)(*(_QWORD *)i + 1608LL) - (_QWORD)v3 == *((_QWORD *)a2 + 1) - *(_QWORD *)a2 )
    {
      break;
    }
LABEL_11:
    ;
  }
  v4 = *(_QWORD *)a2 - (_QWORD)v3;
  while ( v3 != *(_QWORD **)(*(_QWORD *)i + 1608LL) )
  {
    if ( *v3 != *(_QWORD *)((char *)v3 + v4) || v3[1] != *(_QWORD *)((char *)v3 + v4 + 8) )
    {
      goto LABEL_11;
    }
    v3 += 2;
  }
  *(_QWORD *)(*(_QWORD *)i + 1760LL) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 31) + 24LL) + 920LL);
  return *(struct CBackdropVisualImage **)i;
}
