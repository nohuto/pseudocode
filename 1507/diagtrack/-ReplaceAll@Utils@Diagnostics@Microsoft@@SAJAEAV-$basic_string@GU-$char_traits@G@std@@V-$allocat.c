/*
 * XREFs of ?ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18000EE54
 * Callers:
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180098850 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AF750 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x18001D6B0 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ReplaceAll(void *Src, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // r8
  wil *v10; // rcx
  __int64 v11; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+68h] [rbp+10h]

  v4 = a2;
  v6 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  if ( std::wstring::find(a3, a2, 0LL, v6) != -1 )
    return 2147500037LL;
  try
  {
    if ( v4[3] < 8uLL )
      v8 = v4;
    else
      v8 = (_QWORD *)*v4;
    v9 = 0LL;
    while ( 1 )
    {
      v11 = std::wstring::find(Src, v8, v9, v6);
      if ( v11 == -1 )
        break;
      std::wstring::replace(Src, 0LL, -1LL);
      v9 = v11 + *(_QWORD *)(a3 + 16);
      v6 = v4[2];
      if ( v4[3] < 8uLL )
        v8 = v4;
      else
        v8 = (_QWORD *)*v4;
    }
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69F,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)v14);
    return v14;
  }
  return 0LL;
}
