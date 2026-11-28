/*
 * XREFs of TxfGetFcbInfo @ 0x140243594
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1401AD9A0 (NtfsFillNetworkOpenInfo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall TxfGetFcbInfo(__int64 a1, char a2, char a3)
{
  __int64 v6; // r10
  __int64 *v7; // r9
  __int64 *v8; // rcx
  __int64 *v10; // r8

  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 328);
  v7 = (__int64 *)(v6 + 88);
  v8 = *(__int64 **)(v6 + 88);
  if ( v8 != (__int64 *)(v6 + 88) )
  {
    do
    {
      v10 = v8;
      if ( (!a2 || (*((_BYTE *)v8 + 78) & 1) != 0) && ((*((_BYTE *)v8 + 78) & 8) == 0 || a3) )
        break;
      v8 = (__int64 *)*v8;
    }
    while ( v8 != v7 );
    if ( v8 != v7 )
      return v10;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
  return 0LL;
}
