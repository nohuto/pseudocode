/*
 * XREFs of RtlCaptureRetpolineImportRvas
 * Callers:
 *     MiCaptureRetpolineImportInfo
 *     RtlUpdateImportRelocationsInImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpImageDirectoryEntryToDataEx
 */

__int64 __fastcall RtlCaptureRetpolineImportRvas(void *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  __int64 v9; // r12
  int *v10; // rdi
  unsigned int v11; // ebx
  int v12; // esi
  __int64 v13; // rbp
  __int64 v14; // rcx
  int v15; // r15d
  unsigned int v16; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v17[8]; // [rsp+38h] [rbp-40h] BYREF

  v16 = 0;
  v17[0] = 0LL;
  if ( (int)RtlpImageDirectoryEntryToDataEx(a1, 1, 0xCu, &v16, v17) < 0 )
  {
    *a6 = 0;
    return 0LL;
  }
  v9 = v17[0];
  if ( v17[0] + (unsigned __int64)v16 > (unsigned __int64)a1 + a3 )
  {
    return 3221225595LL;
  }
  v10 = a6;
  v11 = v16 >> 3;
  v12 = 4 * v11;
  v16 = 4 * (v16 >> 3);
  if ( 4 * v11 <= *a6 )
  {
    v13 = 0LL;
    if ( v11 )
    {
      do
      {
        *(_DWORD *)(a5 + 4 * v13) = 0;
        v14 = *(_QWORD *)(v9 + 8 * v13);
        if ( v14 )
        {
          v15 = v14 - a2;
          if ( (unsigned __int64)(v14 - a2 + 0x80000000LL) <= 0xFFFFFFFF
            && (!a4 || (unsigned int)guard_dispatch_icall_no_overrides(v14)) )
          {
            *(_DWORD *)(a5 + 4 * v13) = v15;
          }
        }
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v11 );
      v10 = a6;
      v12 = v16;
    }
    *v10 = v12;
    return 0LL;
  }
  *a6 = v12;
  return 3221225507LL;
}
