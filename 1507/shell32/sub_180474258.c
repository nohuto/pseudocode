/*
 * XREFs of sub_180474258 @ 0x180474258
 * Callers:
 *     ??$_EnforceNoInPageException@V_lambda_11fc3003a2435352f9ec80d8cd4110bf_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_11fc3003a2435352f9ec80d8cd4110bf_@@@Z @ 0x180473C2C (--$_EnforceNoInPageException@V_lambda_11fc3003a2435352f9ec80d8cd4110bf_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z @ 0x1804748C0 (-GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z.c)
 */

__int64 __fastcall sub_180474258(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  int AllSetBitsForChunkMapByte; // eax
  unsigned __int8 v7[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( **(_DWORD **)a1 == 1 )
  {
    memset_0(
      (void *)(*(_QWORD *)(a1 + 8) + 24LL),
      0,
      ((unsigned __int64)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) - 1LL)
     / *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL)
     + 7) >> 3);
  }
  else
  {
    v3 = ((unsigned __int64)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) - 1LL)
        / *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL)
        + 7) >> 3;
    v4 = 0LL;
    do
    {
      if ( v4 >= v3 )
        break;
      AllSetBitsForChunkMapByte = CFileChunkMapView::GetAllSetBitsForChunkMapByte(
                                    *(CFileChunkMapView **)(a1 + 8),
                                    v4,
                                    v3,
                                    v7);
      v1 = AllSetBitsForChunkMapByte;
      if ( AllSetBitsForChunkMapByte >= 0 )
        *(_BYTE *)(*(_QWORD *)(a1 + 8) + v4 + 24) = v7[0];
      ++v4;
    }
    while ( AllSetBitsForChunkMapByte >= 0 );
  }
  return v1;
}
