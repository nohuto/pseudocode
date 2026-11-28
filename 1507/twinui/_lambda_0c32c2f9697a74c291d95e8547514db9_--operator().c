/*
 * XREFs of _lambda_0c32c2f9697a74c291d95e8547514db9_::operator() @ 0x1802C8558
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_7d11da8f51f38f72d55b360967fe5960_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7d11da8f51f38f72d55b360967fe5960_@@AEBIAEA_N@Z @ 0x1802C8444 (--$s_EnumAdaptor@V_lambda_7d11da8f51f38f72d55b360967fe5960_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LoadPrefetchedTile@CDeferredImageLoader@@AEAAJI@Z @ 0x1802C8F9C (-_LoadPrefetchedTile@CDeferredImageLoader@@AEAAJI@Z.c)
 */

char __fastcall lambda_0c32c2f9697a74c291d95e8547514db9_::operator()(_DWORD **a1, unsigned int a2)
{
  char v4; // bp
  unsigned int v5; // edx

  v4 = 1;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)*a1 + 4) + 464LL))(*((_QWORD *)*a1 + 4), a2, 1LL);
  v5 = (*a1)[19];
  if ( v5 != -1 )
    *a1[1] = CDeferredImageLoader::_LoadPrefetchedTile((CDeferredImageLoader *)*a1, v5);
  (*a1)[19] = a2;
  if ( (int)*a1[1] < 0 || *((_BYTE *)*a1 + 81) )
    return 0;
  return v4;
}
