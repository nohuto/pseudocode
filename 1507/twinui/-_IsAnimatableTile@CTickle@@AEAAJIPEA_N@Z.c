/*
 * XREFs of ?_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F11C0
 * Callers:
 *     _lambda_0889afd09087a3a47949e77dcb79a44b_::operator() @ 0x1802F07F4 (_lambda_0889afd09087a3a47949e77dcb79a44b_--operator().c)
 *     ?UpdateAnimatableTimerDataWithTileID@CTickle@@QEAAJI@Z @ 0x1802F0D4C (-UpdateAnimatableTimerDataWithTileID@CTickle@@QEAAJI@Z.c)
 *     ?_OnAutoAnimateTiles_DelayedNotificationEnumCallback@CTickle@@AEAA_NIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@0@Z @ 0x1802F14BC (-_OnAutoAnimateTiles_DelayedNotificationEnumCallback@CTickle@@AEAA_NIPEAV-$CCoSimpleArray@I$0PPP.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBF3C (--$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@Direc.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CTickle::_IsAnimatableTile(__int64 **this, unsigned int a2, bool *a3)
{
  __int64 *v3; // rdi
  __int64 v6; // rax
  int Item; // edi
  int v8; // r12d
  LONG v9; // r13d
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 *v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rsi
  unsigned int v16; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  tagPOINT Points; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]

  *a3 = 0;
  v3 = *this;
  v20 = 0LL;
  v21 = 0LL;
  v16 = a2;
  v6 = *v3;
  LODWORD(pv) = a2;
  Item = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 56))(v3, &v20);
  if ( Item >= 0 )
  {
    v8 = v20;
    v9 = v21;
    v10 = (*(__int64 (__fastcall **)(__int64 *))(**this + 32))(*this);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             v10 + 216,
             (__int64)&pv,
             &Points);
    if ( Item >= 0 )
    {
      v11 = (__int64)Points;
      if ( Points )
      {
        Item = DUI_GetElementScreenBounds(*(struct DirectUI::Element **)&Points, &Points);
        if ( Item >= 0 && Points.x < v9 && v19 > v8 )
        {
          v12 = *this;
          pv = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64 *))(*v12 + 24))(v12);
          CoTaskMemFree(pv);
          Item = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 32LL))(v13, v16, &pv);
          if ( Item >= 0 )
          {
            v14 = element_interface_cast<IPeekableGridElement>(v11);
            if ( v14 )
            {
              Item = (*(__int64 (__fastcall **)(__int64 *, LPVOID, unsigned int *))(**this + 48))(*this, pv, &v16);
              if ( Item >= 0
                && ((v16 & 3) != 0
                 || (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 8LL))(v14, 0LL)) )
              {
                *a3 = 1;
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return (unsigned int)Item;
}
