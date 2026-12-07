/*
 * XREFs of ??$_Move_unchecked@PEAUCursorVisualData@@PEAU1@@std@@YAPEAUCursorVisualData@@PEAU1@00@Z
 * Callers:
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 * Callees:
 *     ??4?$com_ptr_t@VIBitmapLock@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Move_unchecked<CursorVisualData *,CursorVisualData *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // eax

  if ( a1 != a2 )
  {
    v5 = a1 + 16;
    do
    {
      v6 = *(_QWORD *)(v5 - 8);
      v7 = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(a3 + 8) = v6;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      }
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      *(_DWORD *)(a3 + 16) = *(_DWORD *)v5;
      *(_BYTE *)(a3 + 20) = *(_BYTE *)(v5 + 4);
      wil::com_ptr_t<IBitmapLock,wil::err_returncode_policy>::operator=((__int64 *)(a3 + 24), (__int64 *)(v5 + 8));
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v5 + 16);
      v8 = *(_DWORD *)(v5 + 24);
      v5 += 48LL;
      *(_DWORD *)(a3 + 40) = v8;
      a3 += 48LL;
    }
    while ( v5 - 16 != a2 );
  }
  return a3;
}
