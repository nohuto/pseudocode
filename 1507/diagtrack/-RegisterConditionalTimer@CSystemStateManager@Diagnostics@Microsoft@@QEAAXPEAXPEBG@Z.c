/*
 * XREFs of ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180029A98
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??A?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@1@AEBQEAX@Z @ 0x18002A3FC (--A-$unordered_map@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x18002A5A4 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(void **this, void *a2, char *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rbp
  void **v6; // rax
  void **v7; // rdi
  unsigned __int64 v8; // r8
  void **v9; // rbx
  void **v10; // r14
  void **v11; // rsi
  void **v12; // [rsp+70h] [rbp+8h] BYREF
  void *v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)(this + 1);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 1));
  std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
    this + 6,
    &v12,
    &v13);
  if ( v12 == this[6] )
  {
    v6 = (void **)operator new(0x48uLL);
    v7 = v6;
    v12 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[4] = (void *)7;
      v6[3] = 0LL;
      *((_WORD *)v6 + 4) = 0;
      if ( *(_WORD *)a3 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( *(_WORD *)&a3[2 * v8] );
      }
      else
      {
        v8 = 0LL;
      }
      std::wstring::assign(v6 + 1, a3, v8);
      *((_DWORD *)v7 + 10) = -1;
      *((_DWORD *)v7 + 11) = -1;
      *((_DWORD *)v7 + 12) = -1;
      *((_DWORD *)v7 + 13) = -1;
      *((_DWORD *)v7 + 14) = -1;
      *((_DWORD *)v7 + 15) = 0;
      *((_BYTE *)v7 + 64) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    v9 = v7;
    v12 = v7;
    v10 = (void **)std::unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::operator[](
                     this + 6,
                     &v13);
    if ( v10 != (void **)&v12 )
    {
      v9 = 0LL;
      v11 = (void **)*v10;
      if ( v7 != *v10 )
      {
        if ( v11 )
        {
          if ( (unsigned __int64)v11[4] >= 8 )
            operator delete(v11[1]);
          v11[4] = (void *)7;
          v11[3] = 0LL;
          *((_WORD *)v11 + 4) = 0;
          operator delete(v11);
        }
        *v10 = v7;
      }
    }
    if ( v9 )
    {
      if ( (unsigned __int64)v9[4] >= 8 )
        operator delete(v9[1]);
      v9[4] = (void *)7;
      v9[3] = 0LL;
      *((_WORD *)v9 + 4) = 0;
      operator delete(v9);
    }
  }
  LeaveCriticalSection(v5);
}
