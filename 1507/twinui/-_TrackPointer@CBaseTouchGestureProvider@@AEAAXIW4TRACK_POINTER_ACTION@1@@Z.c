/*
 * XREFs of ?_TrackPointer@CBaseTouchGestureProvider@@AEAAXIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583F20
 * Callers:
 *     ?_OnPointerCancel@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805836F0 (-_OnPointerCancel@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583760 (-_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805839D0 (-_OnPointerUp@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEB_KPEA_K@Z @ 0x180589074 (-_AddUpdateItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaul.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_TrackPointer(struct CBaseTouchGestureProvider *a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF
  int v8; // [rsp+5Ch] [rbp+24h]

  v6 = a2;
  v4 = (__int64)a1 + 40;
  if ( a3 == 1 )
  {
    result = CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
               v4,
               (__int64)&v6);
    if ( !*((_DWORD *)a1 + 10) && CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch == a1 )
      CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch = 0LL;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    return CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             v4,
             a2,
             &v6,
             &v7);
  }
  return result;
}
