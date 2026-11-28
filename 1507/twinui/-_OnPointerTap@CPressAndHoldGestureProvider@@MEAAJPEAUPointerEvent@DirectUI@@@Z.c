/*
 * XREFs of ?_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_EnsureInteractionContext@CPressAndHoldGestureProvider@@IEAAJXZ @ 0x18057D418 (-_EnsureInteractionContext@CPressAndHoldGestureProvider@@IEAAJXZ.c)
 *     ?_SendChangeEditModeEvent@CPressAndHoldGestureProvider@@AEAAXW4Change@ChangeEditModeEvent@@@Z @ 0x18057DDF8 (-_SendChangeEditModeEvent@CPressAndHoldGestureProvider@@AEAAXW4Change@ChangeEditModeEvent@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_10782df431b85bc61c24f21fd1c21809_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_10782df431b85bc61c24f21fd1c21809_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D04 (--$s_EnumAdaptor@V_lambda_10782df431b85bc61c24f21fd1c21809_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ??$s_EnumAdaptor@V_lambda_ea960639e5f2c9caa5c762b4116c01b5_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ea960639e5f2c9caa5c762b4116c01b5_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D58 (--$s_EnumAdaptor@V_lambda_ea960639e5f2c9caa5c762b4116c01b5_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_OnPointerTap(
        CPressAndHoldGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  bool v3; // zf
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rdx
  CPressAndHoldGestureProvider *v11; // [rsp+40h] [rbp+20h] BYREF
  CPressAndHoldGestureProvider **v12; // [rsp+50h] [rbp+30h] BYREF
  CPressAndHoldGestureProvider ***v13; // [rsp+58h] [rbp+38h] BYREF

  if ( *((_BYTE *)this + 280) && *((_DWORD *)a2 + 16) && !*((_BYTE *)this + 281) )
  {
    CPressAndHoldGestureProvider::_EnsureInteractionContext(this);
    if ( !IsStartMenuEnabled() )
    {
      CPressAndHoldGestureProvider::_SendChangeEditModeEvent(this, 0LL);
      *((_BYTE *)this + 284) = 1;
    }
    *((_BYTE *)this + 281) = 1;
    v3 = *((_QWORD *)this + 7) == 0LL;
    v12 = &v11;
    v13 = &v12;
    v4 = 1;
    v11 = this;
    if ( !v3 )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *((_DWORD *)this + 11) )
          break;
        v6 = (_DWORD *)(*((_QWORD *)this + 7) + 16LL * v5);
        if ( *v6 == 1 )
          v4 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ea960639e5f2c9caa5c762b4116c01b5_>(
                 &v13,
                 v6 + 1,
                 v6 + 2);
        ++v5;
      }
      while ( v4 );
    }
    v3 = *((_QWORD *)this + 7) == 0LL;
    v12 = &v11;
    v13 = &v12;
    v7 = 1;
    v11 = this;
    if ( !v3 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= *((_DWORD *)this + 11) )
          break;
        v9 = (_DWORD *)(*((_QWORD *)this + 7) + 16LL * v8);
        if ( *v9 == 1 )
          v7 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_10782df431b85bc61c24f21fd1c21809_>(
                 &v13,
                 v9 + 1,
                 v9 + 2);
        ++v8;
      }
      while ( v7 );
    }
  }
  return 0LL;
}
