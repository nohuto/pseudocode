/*
 * XREFs of ?_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F380
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z @ 0x18057DC6C (-_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z.c)
 *     ?_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z @ 0x18057F66C (-_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_10782df431b85bc61c24f21fd1c21809_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_10782df431b85bc61c24f21fd1c21809_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D04 (--$s_EnumAdaptor@V_lambda_10782df431b85bc61c24f21fd1c21809_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ??$s_EnumAdaptor@V_lambda_ea960639e5f2c9caa5c762b4116c01b5_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ea960639e5f2c9caa5c762b4116c01b5_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D58 (--$s_EnumAdaptor@V_lambda_ea960639e5f2c9caa5c762b4116c01b5_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 */

__int64 __fastcall CTapAndDwellGestureProvider::_OnPointerDrag(
        CTapAndDwellGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  CTapAndDwellGestureProvider *v3; // rbx
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // esi
  _DWORD *v7; // rdx
  int v8; // eax
  unsigned int v9; // esi
  _DWORD *v10; // rdx
  UINT32 v11; // edx
  CTapAndDwellGestureProvider *v13; // [rsp+40h] [rbp+20h] BYREF
  CTapAndDwellGestureProvider **v14; // [rsp+50h] [rbp+30h] BYREF
  CTapAndDwellGestureProvider ***v15; // [rsp+58h] [rbp+38h] BYREF

  v3 = this;
  if ( *((_BYTE *)this + 305) )
  {
    if ( *((_BYTE *)this + 307) )
    {
LABEL_20:
      v11 = *((_DWORD *)a2 + 10);
LABEL_21:
      *((_BYTE *)a2 + 8) = CPressAndHoldGestureProvider::_ProcessRegionInteraction(this, v11);
      return CPressAndHoldGestureProvider::_OnPointerDrag(v3, a2);
    }
    if ( GetTickCount64() - *((_QWORD *)this + 39) > *((unsigned int *)this + 77)
      || DirectUI::Element::GetSelected(*((DirectUI::Element **)v3 + 21)) )
    {
      *((_BYTE *)v3 + 306) = 1;
      v4 = *((_QWORD *)v3 + 7) == 0LL;
      v14 = &v13;
      v15 = &v14;
      v5 = 1;
      v13 = v3;
      if ( !v4 )
      {
        v6 = 0;
        do
        {
          if ( v6 >= *((_DWORD *)v3 + 11) )
            break;
          v7 = (_DWORD *)(*((_QWORD *)v3 + 7) + 16LL * v6);
          if ( *v7 == 1 )
            v5 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ea960639e5f2c9caa5c762b4116c01b5_>(
                   &v15,
                   v7 + 1,
                   v7 + 2);
          ++v6;
        }
        while ( v5 );
      }
      v4 = *((_QWORD *)v3 + 7) == 0LL;
      v14 = &v13;
      v15 = &v14;
      v8 = 1;
      v13 = v3;
      if ( !v4 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= *((_DWORD *)v3 + 11) )
            break;
          v10 = (_DWORD *)(*((_QWORD *)v3 + 7) + 16LL * v9);
          if ( *v10 == 1 )
            v8 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_10782df431b85bc61c24f21fd1c21809_>(
                   &v15,
                   v10 + 1,
                   v10 + 2);
          ++v9;
        }
        while ( v8 );
      }
      CTapAndDwellGestureProvider::_UpdateDimmedVisualState(v3, 0);
      v11 = *((_DWORD *)a2 + 10);
      this = v3;
      goto LABEL_21;
    }
  }
  else if ( *((_BYTE *)this + 304) )
  {
    goto LABEL_20;
  }
  return CPressAndHoldGestureProvider::_OnPointerDrag(v3, a2);
}
