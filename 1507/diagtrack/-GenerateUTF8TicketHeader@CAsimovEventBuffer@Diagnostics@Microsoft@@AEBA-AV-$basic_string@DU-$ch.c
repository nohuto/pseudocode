/*
 * XREFs of ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180073D98
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18007392C (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18007411C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800743F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180074B8C (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  char v6; // al
  char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  void *v12[4]; // [rsp+38h] [rbp-30h] BYREF

  a2[3] = 15LL;
  a2[2] = 0LL;
  *(_BYTE *)a2 = 0;
  v3 = *(_QWORD **)(a1 + 48);
  v4 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 == v3 )
    return a2;
  do
  {
    std::string::append(a2, "\"");
    v5 = std::to_string(v12);
    std::string::append(a2, v5, 0LL, -1LL);
    if ( v12[3] >= (void *)0x10 )
      operator delete(v12[0]);
    std::string::append(a2, "\"=\"");
    v6 = *((_BYTE *)v4 + 80);
    if ( v6 )
    {
      if ( v6 != 1 )
        goto LABEL_9;
      v7 = "x:";
    }
    else
    {
      v7 = "p:";
    }
    std::string::append(a2, v7);
LABEL_9:
    std::string::append(a2, v4 + 6, 0LL, -1LL);
    std::string::append(a2, "\";");
    v4 = (_QWORD *)*v4;
  }
  while ( v4 != v3 );
  v8 = a2[2];
  v9 = v8 - 1;
  if ( !v8 )
    std::wstring::_Xran();
  a2[2] = v9;
  if ( a2[3] < 0x10uLL )
    v10 = a2;
  else
    v10 = (_QWORD *)*a2;
  *((_BYTE *)v10 + v9) = 0;
  return a2;
}
