/*
 * XREFs of ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEAG@Z @ 0x180097BE8
 * Callers:
 *     ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBUProcessKey@123@@Z @ 0x1800961C0 (-QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA-AV-$shared_ptr@$$CBV-$basic.c)
 *     _lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator() @ 0x1800D8E1C (_lambda_0c2fb4d349778397fe42a91d8f6449a2_--operator().c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D99E0 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$b.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<std::wstring const,unsigned short *>(_QWORD *a1, char **a2)
{
  char *v4; // rax
  __int64 v5; // rbx
  void **v6; // rcx
  char *v7; // rdx
  unsigned __int64 v8; // r8

  v4 = (char *)operator new(0x30uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<std::wstring const>::`vftable';
    v6 = (void **)(v4 + 16);
    if ( v4 != (char *)-16LL )
    {
      v7 = *a2;
      *((_QWORD *)v4 + 5) = 7LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *(_WORD *)v6 = 0;
      if ( *(_WORD *)v7 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( *(_WORD *)&v7[2 * v8] );
      }
      else
      {
        v8 = 0LL;
      }
      std::wstring::assign(v6, v7, v8);
    }
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, v5 + 16, v5);
  return a1;
}
