/*
 * XREFs of ?ComputeDisplayBounds@CDWMDisplaySet@@AEAAXXZ
 * Callers:
 *     ?Init@CDWMDisplaySet@@QEAAJPEBVCDWMDXGIEnumeration@@@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 */

void __fastcall CDWMDisplaySet::ComputeDisplayBounds(CDWMDisplaySet *this)
{
  struct tagRECT *v1; // r8
  __int64 v2; // r9
  bool IsEmpty; // al
  __int64 v4; // r9
  int v5; // r10d
  __int64 v6; // r11
  char v7; // dl
  LONG v8; // eax
  LONG v9; // eax
  LONG v10; // eax
  LONG v11; // eax

  if ( *((_DWORD *)this + 16) )
  {
    v1 = (struct tagRECT *)((char *)this + 16);
    do
    {
      TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMILSurfaceRect_>::IsEmpty(v1);
      IsEmpty = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMILSurfaceRect_>::IsEmpty((struct tagRECT *)(v2 + 56));
      if ( v7 )
      {
        if ( IsEmpty )
        {
          *(_QWORD *)&v1->right = 0LL;
          *(_QWORD *)&v1->left = 0LL;
        }
        else
        {
          *v1 = *(struct tagRECT *)(v4 + 56);
        }
      }
      else if ( !IsEmpty )
      {
        v8 = *(_DWORD *)(v4 + 56);
        if ( v8 < v1->left )
        {
          v1->left = v8;
        }
        v9 = *(_DWORD *)(v4 + 60);
        if ( v9 < v1->top )
        {
          v1->top = v9;
        }
        v10 = *(_DWORD *)(v4 + 64);
        if ( v10 > v1->right )
        {
          v1->right = v10;
        }
        v11 = *(_DWORD *)(v4 + 68);
        if ( v11 > v1->bottom )
        {
          v1->bottom = v11;
        }
      }
    }
    while ( (unsigned int)(v5 + 1) < *(_DWORD *)(v6 + 64) );
  }
}
