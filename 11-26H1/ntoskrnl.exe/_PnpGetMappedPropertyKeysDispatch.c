/*
 * XREFs of _PnpGetMappedPropertyKeysDispatch
 * Callers:
 *     _PnpGetObjectPropertyKeysWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall PnpGetMappedPropertyKeysDispatch(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  __int64 v10; // rbx
  _QWORD v14[2]; // [rsp+30h] [rbp-68h] BYREF
  char v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+48h] [rbp-50h]
  int v17; // [rsp+50h] [rbp-48h]
  __int64 v18; // [rsp+58h] [rbp-40h]
  int v19; // [rsp+60h] [rbp-38h]

  v10 = a3;
  memset_0(v14, 0, 0x40uLL);
  if ( (unsigned int)(v10 - 1) > 0xA )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 8 * v10 + 296) )
  {
    return 3221225474LL;
  }
  v14[1] = a5;
  v15 = a6;
  v16 = a7;
  v17 = a8;
  v18 = a9;
  v14[0] = a4;
  v19 = 0;
  return guard_dispatch_icall_no_overrides(a1, a2, (unsigned int)v10, 6LL, v14);
}
