/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001DDAC
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001DE30 (-_Reallocate@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$all.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninit_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
        __int64 *a1,
        __int64 *a2,
        _BYTE *a3)
{
  __int64 *v3; // r10
  __int64 *v4; // r9
  __int64 v5; // rcx
  _BYTE *i; // rbx
  _BYTE *v8; // [rsp+50h] [rbp+18h]
  _BYTE *v9; // [rsp+58h] [rbp+20h]

  v8 = a3;
  v9 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = (__int64 *)(a3 + 8);
      v4 = a1 + 1;
      do
      {
        if ( a3 )
        {
          *a3 = *((_BYTE *)v4 - 8);
          *v3 = 0LL;
          v3[1] = 0LL;
          if ( v3 != v4 )
          {
            v3[1] = v4[1];
            v4[1] = 0LL;
            v5 = *v3;
            *v3 = *v4;
            *v4 = v5;
          }
        }
        a3 += 24;
        v8 = a3;
        v3 += 3;
        v4 += 3;
      }
      while ( v4 - 1 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = v9; i != v8; i += 24 )
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)i + 1);
    throw;
  }
  return a3;
}
