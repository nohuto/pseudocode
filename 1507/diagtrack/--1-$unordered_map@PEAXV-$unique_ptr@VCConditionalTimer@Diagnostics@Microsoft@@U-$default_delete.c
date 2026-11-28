/*
 * XREFs of ??1?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180029A5C
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$1 @ 0x1800E0B63 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::~unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>(
        _QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::~list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>(a1);
}
