/*
 * XREFs of ??$_Buynode@U?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18001A3B4
 * Callers:
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180017D50 (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>::_Buynode<std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 *v5; // r9
  __int64 *v6; // rdx

  v4 = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *(_WORD *)(v4 + 24) = 0;
  try
  {
    if ( v4 != -32 )
    {
      LOBYTE(v3) = *(_BYTE *)a2;
      *(_BYTE *)(v4 + 32) = *(_BYTE *)a2;
      v5 = (__int64 *)(a2 + 8);
      v6 = (__int64 *)(v4 + 40);
      *(_QWORD *)(v4 + 40) = 0LL;
      *(_QWORD *)(v4 + 48) = 0LL;
      if ( v4 + 40 != a2 + 8 )
      {
        *(_QWORD *)(v4 + 48) = *(_QWORD *)(a2 + 16);
        *(_QWORD *)(a2 + 16) = 0LL;
        v3 = *v6;
        *v6 = *v5;
        *v5 = v3;
      }
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v3, (void *)v4);
    throw;
  }
  return v4;
}
