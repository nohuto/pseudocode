/*
 * XREFs of ?_DisableTouchVisualizationsForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258E70
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259638 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___ @ 0x180258270 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_180258270.c)
 */

void __fastcall CCrossSlideGestureProvider::_DisableTouchVisualizationsForTrackedPointers(
        CCrossSlideGestureProvider *this)
{
  bool v1; // zf
  int v3; // edx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF
  char *v8; // [rsp+38h] [rbp+10h] BYREF
  char **v9; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 27) == 0LL;
  v8 = &v7;
  v7 = 0;
  v9 = &v8;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 51) )
        break;
      v5 = *((_QWORD *)this + 27);
      v6 = 16LL * v4;
      if ( *(_DWORD *)(v6 + v5) == 1 )
        v3 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f1ea24c5728cb504e676bd51057db6e5___(
               (__int64)&v9,
               (unsigned int *)(v6 + v5 + 4));
      ++v4;
    }
    while ( v3 );
  }
}
