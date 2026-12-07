/*
 * XREFs of ?ComputeDisplayBounds@CDWMDisplaySet@@AEAAXXZ
 * Callers:
 *     ?Init@CDWMDisplaySet@@QEAAJPEBVCDWMDXGIEnumeration@@@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 */

void __fastcall CDWMDisplaySet::ComputeDisplayBounds(CDWMDisplaySet *this, __int64 a2)
{
  __int64 v2; // r10
  CDWMDisplaySet *v3; // r11
  char *v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  bool IsEmpty; // al
  __int64 v8; // r9
  int v9; // r10d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax

  v2 = 0LL;
  v3 = this;
  if ( *((_DWORD *)this + 16) )
  {
    v4 = (char *)this + 16;
    do
    {
      LOBYTE(v6) = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMILSurfaceRect_>::IsEmpty(
                     v4,
                     a2,
                     v4,
                     *(_QWORD *)(*((_QWORD *)v3 + 5) + 8 * v2));
      IsEmpty = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMILSurfaceRect_>::IsEmpty((_DWORD *)(v5 + 56), v6);
      if ( (_BYTE)a2 )
      {
        if ( IsEmpty )
        {
          *((_QWORD *)v4 + 1) = 0LL;
          *(_QWORD *)v4 = 0LL;
        }
        else
        {
          *(_OWORD *)v4 = *(_OWORD *)(v8 + 56);
        }
      }
      else if ( !IsEmpty )
      {
        v10 = *(_DWORD *)(v8 + 56);
        if ( v10 < *(_DWORD *)v4 )
        {
          *(_DWORD *)v4 = v10;
        }
        v11 = *(_DWORD *)(v8 + 60);
        if ( v11 < *((_DWORD *)v4 + 1) )
        {
          *((_DWORD *)v4 + 1) = v11;
        }
        v12 = *(_DWORD *)(v8 + 64);
        if ( v12 > *((_DWORD *)v4 + 2) )
        {
          *((_DWORD *)v4 + 2) = v12;
        }
        v13 = *(_DWORD *)(v8 + 68);
        if ( v13 > *((_DWORD *)v4 + 3) )
        {
          *((_DWORD *)v4 + 3) = v13;
        }
      }
      v2 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)v3 + 16) );
  }
}
