/*
 * XREFs of ?_RecalculateAnimatableTileData@CTickle@@AEAAJXZ @ 0x1802F19C4
 * Callers:
 *     ?AreAnimatableTilesPresent@CTickle@@QEAA_N_N@Z @ 0x1802F0890 (-AreAnimatableTilesPresent@CTickle@@QEAA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_0889afd09087a3a47949e77dcb79a44b_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_0889afd09087a3a47949e77dcb79a44b_@@@Z @ 0x1802F0650 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_0889afd09087a3a47949e77dcb79a44b_@@@SimpleHashTable.c)
 */

__int64 __fastcall CTickle::_RecalculateAnimatableTileData(CTickle *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  v2 = *((_QWORD *)this + 22);
  if ( v2 )
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v2);
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v3);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 80LL))(*(_QWORD *)this) )
  {
    v4 = *(_QWORD *)this;
    v10[0] = 0LL;
    v10[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 56LL))(v4, v10);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    v6 = *(_QWORD *)this;
    v9[0] = &v8;
    v9[1] = this;
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_0889afd09087a3a47949e77dcb79a44b_>(
      v7 + 216,
      (__int64)v9);
  }
  return v8;
}
