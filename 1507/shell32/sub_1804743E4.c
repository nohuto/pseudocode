/*
 * XREFs of sub_1804743E4 @ 0x1804743E4
 * Callers:
 *     ??$_EnforceNoInPageException@V_lambda_c8f2f6567d22816f607206c2e7867151_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_c8f2f6567d22816f607206c2e7867151_@@@Z @ 0x180473F04 (--$_EnforceNoInPageException@V_lambda_c8f2f6567d22816f607206c2e7867151_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z @ 0x1804748C0 (-GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z.c)
 */

__int64 __fastcall sub_1804743E4(__int64 a1)
{
  int v1; // r9d
  __int64 v3; // rax
  int v4; // ebx
  bool v5; // r10
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  int AllSetBitsForChunkMapByte; // eax
  unsigned __int8 v10[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  v4 = 1;
  v5 = 1;
  if ( !v3 )
    goto LABEL_12;
  v6 = ((unsigned __int64)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + v3 - 1) / *(_QWORD *)(*(_QWORD *)a1 + 8LL) + 7) >> 3;
  v7 = 0LL;
  do
  {
    if ( !v5 || v7 >= v6 )
      break;
    AllSetBitsForChunkMapByte = CFileChunkMapView::GetAllSetBitsForChunkMapByte(*(CFileChunkMapView **)a1, v7, v6, v10);
    v1 = AllSetBitsForChunkMapByte;
    v5 = AllSetBitsForChunkMapByte >= 0 && *(_BYTE *)(*(_QWORD *)a1 + v7++ + 24) == v10[0];
  }
  while ( AllSetBitsForChunkMapByte >= 0 );
  if ( v1 >= 0 )
  {
    if ( !v5 )
    {
LABEL_13:
      ***(_DWORD ***)(a1 + 8) = v4;
      return (unsigned int)v1;
    }
LABEL_12:
    v4 = 2;
    goto LABEL_13;
  }
  return (unsigned int)v1;
}
