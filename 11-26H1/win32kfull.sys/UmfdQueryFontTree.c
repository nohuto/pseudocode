/*
 * XREFs of UmfdQueryFontTree
 * Callers:
 *     <none>
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     UmfdDrvFreeInternal
 */

__int64 __fastcall UmfdQueryFontTree(__int64 a1, __int64 a2, int a3, int a4, __int64 *a5)
{
  __int64 result; // rax
  _QWORD v10[6]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+5Ch] [rbp-24h]
  __int64 *v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int128 v16; // [rsp+70h] [rbp-10h]

  *a5 = 0LL;
  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v10, 1);
  v10[5] = a1;
  v10[0] = &QueryFontTreeRequest::`vftable';
  v16 = 0LL;
  v11 = a2;
  v12 = a3;
  v13 = a4;
  v14 = a5;
  v15 = 0LL;
  if ( (int)UmfdClientSendAndWaitForCompletion(*(unsigned int *)(a2 + 20), (__int64)v10) < 0 )
  {
    return 0LL;
  }
  result = v15;
  if ( !v15 )
  {
    if ( *((_QWORD *)&v16 + 1) )
    {
      UmfdDrvFreeInternal(*((__int64 *)&v16 + 1), *v14, *(_DWORD *)(v11 + 20));
    }
    return 0LL;
  }
  return result;
}
