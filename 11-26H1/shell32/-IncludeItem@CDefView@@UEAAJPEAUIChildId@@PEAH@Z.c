/*
 * XREFs of ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x18012E750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  __int64 v4; // rbx
  BOOL v7; // ecx
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64); // rbx
  __int64 v10; // rax
  __int64 (__fastcall *v12)(__int64, char *, __int64); // rsi
  __int64 v13; // rax
  char *v14; // rdx

  *a3 = 1;
  v4 = *((_QWORD *)this + 37);
  v7 = 1;
  if ( v4 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v4 + 40LL);
    v13 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v14 = (char *)*((_QWORD *)this + 32);
    if ( !v14 )
      v14 = (char *)this - 352;
    v7 = v12(v4, v14, v13) != 1;
    *a3 = v7;
  }
  v8 = *((_QWORD *)this + 73);
  if ( v8 && v7 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v8 + 24LL);
    v10 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    *a3 = v9(v8, *((_QWORD *)this + 34), 0LL, v10) != 1;
  }
  return 0LL;
}
