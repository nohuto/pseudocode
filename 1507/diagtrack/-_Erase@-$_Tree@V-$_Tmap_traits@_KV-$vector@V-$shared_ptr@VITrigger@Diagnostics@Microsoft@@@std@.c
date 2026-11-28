/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18001BDBC
 * Callers:
 *     ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001B910 (--_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1?$map@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001BB50 (--1-$map@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18001BDBC (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18001BDBC (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Erase(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 result; // rax
  __int64 *i; // rdi
  _QWORD *v5; // rsi
  _QWORD *v6; // rbp

  v2 = a2;
  result = a1;
  for ( i = a2; !*((_BYTE *)i + 25); result = a1 )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Erase(
      result,
      i[2]);
    v5 = (_QWORD *)v2[5];
    i = (__int64 *)*i;
    if ( v5 )
    {
      v6 = (_QWORD *)v2[6];
      while ( v5 != v6 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v5);
        v5 += 2;
      }
      operator delete((void *)v2[5]);
      v2[5] = 0LL;
      v2[6] = 0LL;
      v2[7] = 0LL;
    }
    operator delete(v2);
    v2 = i;
  }
  return result;
}
