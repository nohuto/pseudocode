/*
 * XREFs of ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

char __fastcall CRegTreeOptions::ShouldIncludeViewOption(CRegTreeOptions *this, const unsigned __int16 *a2)
{
  wchar_t **v3; // rbx
  char v4; // cl
  wchar_t *v5; // rcx
  char v6; // al

  if ( dword_18072BE80 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072BE80);
    if ( dword_18072BE80 == -1 )
    {
      atexit(CRegTreeOptions::ShouldIncludeViewOption_::_2_::_dynamic_atexit_destructor_for__velocityViewOptions__);
      Init_thread_footer(&dword_18072BE80);
    }
  }
  v3 = &off_180722BC0;
  while ( !wcsstr(a2, *v3) )
  {
    v3 += 17;
    if ( v3 == (wchar_t **)&unk_180722F78 )
    {
      return 1;
    }
  }
  v5 = v3[15];
  if ( !v5 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  }
  v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
  v4 = *((_BYTE *)v3 + 128);
  if ( !v6 )
  {
    return v4 == 0;
  }
  return v4;
}
