/*
 * XREFs of ?RegenerateAddNotifications@CTileItemDataSource@@UEAAJXZ @ 0x1801251A0
 * Callers:
 *     ?SetViewFilter@CTileModel@@UEAAJK@Z @ 0x180113890 (-SetViewFilter@CTileModel@@UEAAJK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetLayoutDataForAllItems@CTileItemDataSource@@AEAAJPEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x1802B2FBC (-_GetLayoutDataForAllItems@CTileItemDataSource@@AEAAJPEAV-$CCoSimpleArray@VCTileLayoutData@@$0PP.c)
 */

__int64 __fastcall CTileItemDataSource::RegenerateAddNotifications(CTileItemDataSource *this)
{
  int LayoutDataForAllItems; // edi
  __int64 v3; // r14
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  LayoutDataForAllItems = 0;
  if ( *((_QWORD *)this + 6) )
  {
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
    {
      if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 80LL))(*((_QWORD *)this + 5)) )
      {
        pv = 0LL;
        v6 = 0LL;
        v7 = 0LL;
        v8 = 0LL;
        LayoutDataForAllItems = CTileItemDataSource::_GetLayoutDataForAllItems(this, &pv);
        if ( LayoutDataForAllItems >= 0 )
        {
          LayoutDataForAllItems = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**((_QWORD **)this + 6) + 24LL))(
                                    *((_QWORD *)this + 6),
                                    v6,
                                    pv);
          if ( LayoutDataForAllItems >= 0 )
            LayoutDataForAllItems = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 48LL))(
                                      *((_QWORD *)this + 6),
                                      v6);
        }
        if ( pv )
          CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)LayoutDataForAllItems;
}
