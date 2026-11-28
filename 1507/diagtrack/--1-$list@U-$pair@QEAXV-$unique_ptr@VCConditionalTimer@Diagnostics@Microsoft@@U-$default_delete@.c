/*
 * XREFs of ??1?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18002A65C
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180029A5C (--1-$unordered_map@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$5 @ 0x1800E0B47 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::~list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>(
        void **a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi
  _QWORD *v4; // rbp

  v2 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = v2[3];
      v4 = (_QWORD *)*v2;
      if ( v3 )
      {
        if ( *(_QWORD *)(v3 + 32) >= 8uLL )
          operator delete(*(void **)(v3 + 8));
        *(_QWORD *)(v3 + 32) = 7LL;
        *(_QWORD *)(v3 + 24) = 0LL;
        *(_WORD *)(v3 + 8) = 0;
        operator delete((void *)v3);
      }
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
