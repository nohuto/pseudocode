/*
 * XREFs of ?Update@DragData@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x1804DE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall DragData::Update(struct tagPOINT *this, const struct tagPOINT *a2)
{
  int v3; // eax
  int x; // ecx
  unsigned __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  const struct tagPOINT *v8; // rdx
  __int64 v9; // r8
  int v10; // r11d
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // r11

  if ( this[6].x != a2->x || this[6].y != a2->y )
  {
    this[6] = *a2;
    v3 = a2->y - this[4].y;
    x = this[7].x;
    if ( v3 > x )
      x = v3;
    this[7].x = x;
    if ( x > this[7].y )
    {
      v5 = 0LL;
      if ( this[13] )
      {
        v6 = (_DWORD *)this[12];
        while ( *v6 != 4 )
        {
          ++v5;
          v6 += 6;
          if ( v5 >= *(_QWORD *)&this[13] )
            goto LABEL_10;
        }
        v7 = *(_QWORD *)&this[12] + 24 * v5;
      }
      else
      {
LABEL_10:
        v7 = 0LL;
      }
      if ( v7 )
        *(_BYTE *)(v7 + 20) = 1;
    }
    if ( Geometry::CRect::Contains((Geometry::CRect *)&this[4], a2) )
    {
      *(_DWORD *)(v9 + 72) = v10;
      v11 = *(_QWORD *)(v9 + 96);
      v12 = v11 + 24LL * *(_QWORD *)(v9 + 104);
      while ( v11 != v12 )
      {
        if ( Geometry::CRect::Contains((Geometry::CRect *)(v11 + 4), v8) && *(_BYTE *)(v14 + 20) != v15 )
        {
          *(_OWORD *)(v13 + 72) = *(_OWORD *)v14;
          *(_QWORD *)(v13 + 88) = *(_QWORD *)(v14 + 16);
          return 0LL;
        }
        v11 = v14 + 24;
      }
    }
    else
    {
      *(_DWORD *)(v9 + 72) = 1;
    }
  }
  return 0LL;
}
