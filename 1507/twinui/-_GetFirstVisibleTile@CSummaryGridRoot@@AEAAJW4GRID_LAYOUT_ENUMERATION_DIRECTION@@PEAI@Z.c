/*
 * XREFs of ?_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x1802EE858
 * Callers:
 *     ?_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802EE968 (-_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@I_NV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@Z @ 0x1802ED190 (--$Enumerate@I_NV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ?_CalculateVisibleSegment@CSummaryGridRoot@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1802EE7DC (-_CalculateVisibleSegment@CSummaryGridRoot@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 */

__int64 __fastcall CSummaryGridRoot::_GetFirstVisibleTile(__int64 a1, int a2, int *a3)
{
  int v5; // ebx
  char v7; // [rsp+20h] [rbp-59h] BYREF
  int v8; // [rsp+24h] [rbp-55h] BYREF
  int v9; // [rsp+28h] [rbp-51h] BYREF
  __int64 v10; // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+38h] [rbp-41h]
  __int128 v12; // [rsp+48h] [rbp-31h]
  __int128 v13; // [rsp+58h] [rbp-21h]
  _OWORD v14[3]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v15[2]; // [rsp+98h] [rbp+1Fh] BYREF
  int v16; // [rsp+E8h] [rbp+6Fh] BYREF

  v16 = a2;
  v8 = -1;
  v10 = 0LL;
  CSummaryGridRoot::_CalculateVisibleSegment(a1, &v9);
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64 *, _QWORD))(**(_QWORD **)(a1 + 200) + 144LL))(
         *(_QWORD *)(a1 + 200),
         &v9,
         &v10,
         0LL);
  if ( v5 >= 0 )
  {
    CSummaryGridRoot::_CalculateVisibleSegment(a1, &v9);
    v15[0] = 0LL;
    v15[1] = 0LL;
    *((_QWORD *)&v11 + 1) = &v9;
    *(_QWORD *)&v12 = &v16;
    *((_QWORD *)&v12 + 1) = &v8;
    *(_QWORD *)&v13 = &v7;
    *((_QWORD *)&v13 + 1) = v15;
    v7 = 0;
    *(_QWORD *)&v11 = a1;
    if ( v10 )
    {
      v14[0] = v11;
      v14[1] = v12;
      v14[2] = v13;
      SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_>(v10, (__int64)v14);
    }
  }
  *a3 = v8;
  CSet<unsigned int>::~CSet<unsigned int>(&v10);
  return (unsigned int)v5;
}
