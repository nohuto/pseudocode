/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18007411C
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18007392C (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180073D98 (-GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800022CC (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180002380 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800743F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

_QWORD *__fastcall std::string::append(_QWORD *Src, _BYTE *a2)
{
  _QWORD *v3; // rbx
  size_t v4; // rdi
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  _BYTE *v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  _BYTE *v10; // rax
  _BYTE *v11; // rcx
  bool v12; // cf
  _BYTE *v13; // rax

  v3 = Src;
  if ( *a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = Src[3];
  if ( v5 < 0x10 )
    v6 = Src;
  else
    v6 = (_QWORD *)*Src;
  if ( a2 >= (_BYTE *)v6 )
  {
    if ( v5 >= 0x10 )
      Src = (_QWORD *)*Src;
    if ( (char *)Src + v3[2] > a2 )
    {
      if ( v5 < 0x10 )
        v7 = v3;
      else
        v7 = (_BYTE *)*v3;
      return (_QWORD *)std::string::append(v3, v3, a2 - v7, v4);
    }
  }
  v8 = v3[2];
  if ( -1 - v8 <= v4 )
    std::wstring::_Xlen();
  if ( v4 )
  {
    v9 = v8 + v4;
    if ( v8 + v4 == -1LL )
      std::wstring::_Xlen();
    if ( v5 >= v9 )
    {
      if ( v9 )
      {
LABEL_27:
        if ( v3[3] < 0x10uLL )
          v11 = v3;
        else
          v11 = (_BYTE *)*v3;
        memcpy_0(&v11[v3[2]], a2, v4);
        v12 = v3[3] < 0x10uLL;
        v3[2] = v9;
        if ( v12 )
          v13 = v3;
        else
          v13 = (_BYTE *)*v3;
        v13[v9] = 0;
        return v3;
      }
      v3[2] = 0LL;
      if ( v5 < 0x10 )
        v10 = v3;
      else
        v10 = (_BYTE *)*v3;
      *v10 = 0;
    }
    else
    {
      std::string::_Copy((const void **)v3, v8 + v4, v3[2]);
    }
    if ( !v9 )
      return v3;
    goto LABEL_27;
  }
  return v3;
}
