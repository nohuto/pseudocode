/*
 * XREFs of ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z
 * Callers:
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall IItemCollection_TriggerCountTask(struct IItemCollection *a1)
{
  _BOOL8 result; // rax
  int v2; // [rsp+40h] [rbp-28h] BYREF
  int v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  if ( a1 )
  {
    v4 = 0;
    v2 = 0;
    v3 = 0;
    (*(void (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, int *, int *, int *))(*(_QWORD *)a1 + 32LL))(
      a1,
      0LL,
      0LL,
      &v4,
      &v2,
      &v3);
    return v2 == 0;
  }
  return result;
}
