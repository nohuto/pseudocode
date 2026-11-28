/*
 * XREFs of _lambda_83252f63a48e6e653272117729997a4a_::_helper_func_cdecl_ @ 0x1800C8D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall lambda_83252f63a48e6e653272117729997a4a_::_helper_func_cdecl_(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v4; // r11
  __int64 v5; // r9
  __int64 v6; // rbx
  int *i; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v2 = 0;
  if ( !a2 || *(int *)(a2 + 4) <= 0 )
    return 1;
  v4 = *(int *)(a2 + 4);
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 56);
  for ( i = (int *)(a2 + 8); ; ++i )
  {
    v8 = *(unsigned __int16 *)(v6 + 72LL * *i + 14);
    if ( (_DWORD)v8 != 0xFFFF )
    {
      v9 = *(_QWORD *)(a1 + 64);
      v10 = v8 << 6;
      if ( !*(_DWORD *)(v10 + v9 + 28) && !*(_DWORD *)(v10 + v9 + 32) )
        break;
    }
    if ( ++v5 >= v4 )
      return 1;
  }
  return v2;
}
