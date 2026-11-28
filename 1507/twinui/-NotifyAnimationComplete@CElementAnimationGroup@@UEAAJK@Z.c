/*
 * XREFs of ?NotifyAnimationComplete@CElementAnimationGroup@@UEAAJK@Z @ 0x1802FE180
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?_EnsureSet@?$CSimpleHashTable@K_NV?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802FEF0C (-_EnsureSet@-$CSimpleHashTable@K_NV-$CDefaultHashPolicy@K@@V-$CDefaultKeyCompare@K@@VCDefaultRes.c)
 *     ?_TryComplete@CElementAnimationGroup@@AEAAXXZ @ 0x1803004CC (-_TryComplete@CElementAnimationGroup@@AEAAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4 (-s_LookupEntry@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 */

__int64 __fastcall CElementAnimationGroup::NotifyAnimationComplete(CElementAnimationGroup *this, int a2)
{
  int v2; // eax
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  _DWORD *v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *((_DWORD *)this + 46);
  if ( a2 == v2 )
  {
    if ( v2 )
    {
      v4 = *((_QWORD *)this + 34);
      *((_DWORD *)this + 46) = 0;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
        v4,
        *(_QWORD *)(*((_QWORD *)this + 27) + 8LL),
        0LL);
      v5 = element_interface_cast<IRearrangableGridElement>(*(_QWORD *)(*((_QWORD *)this + 27) + 8LL));
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
    }
  }
  v6 = *((_QWORD *)this + 22);
  if ( v6 )
  {
    if ( (int)CSimpleHashTable<unsigned long,bool,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(*((_QWORD *)this + 22)) >= 0 )
    {
      v7 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       *(_QWORD *)(v6 + 16),
                       *(unsigned int *)(v6 + 4),
                       &v9);
      if ( *v7 == 1 )
      {
        *v7 = 2;
        ++*(_DWORD *)(v6 + 8);
        --*(_DWORD *)v6;
      }
    }
  }
  CElementAnimationGroup::_TryComplete(this);
  return 0LL;
}
