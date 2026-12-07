/*
 * XREFs of _PnpGetMappedPropertyLocalesDispatch
 * Callers:
 *     _PnpGetObjectPropertyLocalesWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpGetMappedPropertyLocalesDispatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9)
{
  _QWORD v10[3]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+48h] [rbp-30h]
  int v12; // [rsp+4Ch] [rbp-2Ch]
  __int64 v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+5Ch] [rbp-1Ch]
  __int64 v16; // [rsp+64h] [rbp-14h]
  int v17; // [rsp+6Ch] [rbp-Ch]

  v12 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  if ( (unsigned int)(a3 - 1) > 0xA )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 8LL * (int)a3 + 296) )
  {
    return 3221225474LL;
  }
  v10[1] = a5;
  v10[2] = a6;
  v11 = a7;
  v13 = a8;
  v14 = a9;
  v10[0] = a4;
  return guard_dispatch_icall_no_overrides(a1, a2, a3, 7LL, v10);
}
