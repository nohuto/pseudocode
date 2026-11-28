/*
 * XREFs of ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x18042CBF0
 * Callers:
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180424400 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_InsertPtr @ 0x180537180 (DPA_InsertPtr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _AddFileTypeToArray(const unsigned __int16 *a1, HDPA *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // edi
  void *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-28h]
  void *p; // [rsp+60h] [rbp+18h] BYREF

  p = 0LL;
  CoTaskMemFree(0LL);
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a1, v6, v10, (unsigned __int16 **)&p);
  v8 = p;
  if ( v7 >= 0 )
  {
    if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, p) == -1 )
    {
      v7 = -2147024882;
    }
    else
    {
      v7 = 0;
      v8 = 0LL;
      p = 0LL;
    }
  }
  CoTaskMemFree(v8);
  return (unsigned int)v7;
}
