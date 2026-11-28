/*
 * XREFs of ?FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800BD080
 * Callers:
 *     ?AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800BCE60 (-AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BA50 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18001834C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18007D864 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18007D864.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800BD1E8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800BD1E8.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CWERLoggerPhone::FormatFlatFile(__int64 a1, _QWORD *a2, void **a3)
{
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  void **v9; // rax
  unsigned __int64 v10; // rax
  _QWORD *v11; // rax
  __int16 v13; // [rsp+28h] [rbp-39h] BYREF
  int v14; // [rsp+30h] [rbp-31h]
  __int64 v15; // [rsp+38h] [rbp-29h]
  void *v16[2]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v17; // [rsp+50h] [rbp-11h]
  unsigned __int64 v18; // [rsp+58h] [rbp-9h]
  void *Src[4]; // [rsp+60h] [rbp-1h] BYREF
  void *v20[3]; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+37h]

  v15 = -2LL;
  v14 = 0;
  Microsoft::Diagnostics::Utils::GetUtcTemporaryPath(Src);
  v18 = 7LL;
  v17 = 0LL;
  LOWORD(v16[0]) = 0;
  std::wstring::assign(v16, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v13 = 92;
  v6 = std::wstring::rfind((char *)v16, &v13, v5, 1uLL);
  if ( v6 == -1LL )
    goto LABEL_8;
  v9 = v16;
  if ( v18 >= 8 )
    v9 = (void **)v16[0];
  *((_WORD *)v9 + v6) = 95;
  v13 = 92;
  v10 = std::wstring::rfind((char *)v16, &v13, v7, v8);
  if ( v10 == -1LL )
  {
LABEL_8:
    std::operator+<unsigned short>(a2, Src, v16);
  }
  else
  {
    v11 = (_QWORD *)std::wstring::substr(v16, (__int64)v20, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::operator+<unsigned short>(a2, Src, v11);
    if ( v21 >= 8 )
      operator delete(v20[0]);
    v21 = 7LL;
    v20[2] = 0LL;
    LOWORD(v20[0]) = 0;
  }
  if ( v18 >= 8 )
    operator delete(v16[0]);
  v18 = 7LL;
  v17 = 0LL;
  LOWORD(v16[0]) = 0;
  if ( Src[3] >= (void *)8 )
    operator delete(Src[0]);
  return a2;
}
