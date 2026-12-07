/*
 * XREFs of _PnpSetMappedPropertyDispatch
 * Callers:
 *     _PnpSetObjectPropertyWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpSetMappedPropertyDispatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        int a10)
{
  _QWORD v11[3]; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+4Ch] [rbp-2Ch]
  __int64 v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+5Ch] [rbp-1Ch]
  __int128 v17; // [rsp+60h] [rbp-18h]

  v13 = 0;
  v17 = 0LL;
  if ( (unsigned int)(a3 - 1) > 0xA )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 8LL * (int)a3 + 296) )
  {
    return 3221225474LL;
  }
  v11[1] = a5;
  v11[2] = a6;
  v11[0] = a4;
  v12 = a7;
  v14 = a8;
  v15 = a9;
  v16 = a10;
  return guard_dispatch_icall_no_overrides(a1, a2, a3, 9LL, v11);
}
