/*
 * XREFs of ApiSetGetInputTransformList
 * Callers:
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     GetInputTransformList
 */

__int64 __fastcall ApiSetGetInputTransformList(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // ebx
  int (*v9)(void); // rax
  __int64 v10; // r9

  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 5776LL);
  if ( v9 && v9() >= 0 )
  {
    return (unsigned int)GetInputTransformList(a1, a2, a3, v10, a5);
  }
  return v8;
}
