/*
 * XREFs of ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x1801586C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::ItemCount(CDefView *this, char a2, int *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  int v5; // edx
  unsigned int v6; // ecx

  *a3 = 0;
  result = 2147500037LL;
  v4 = *((_QWORD *)this + 161);
  if ( v4 )
  {
    v5 = (a2 & 0xF) - 1;
    if ( v5 )
    {
      v6 = 2;
      if ( v5 != 2 )
        v6 = 0;
    }
    else
    {
      v6 = 1;
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 232LL))(v4, v6);
  }
  return result;
}
