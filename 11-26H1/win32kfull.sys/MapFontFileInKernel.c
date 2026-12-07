/*
 * XREFs of ?MapFontFileInKernel@@YA_NPEAXPEAPEAX@Z
 * Callers:
 *     ?pchTranslate@RFONTOBJ@@QEAAPEADPEBD@Z
 *     NtGdiGetFontFileData
 * Callees:
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_K@Z
 *     ?vClosePrintKView@@YAXXZ
 */

char __fastcall MapFontFileInKernel(__int64 a1, void **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // bl
  int v7; // ecx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  void *v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+78h] [rbp+18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v13 = 6;
  v6 = Gre::MapViewOfSectionObj::Map((__int64)&v9, a1, 3LL, 0LL, (__int64)&v14);
  if ( v6 || (vClosePrintKView(v5, v4), (v6 = Gre::MapViewOfSectionObj::Map((__int64)&v9, a1, 3LL, 0LL)) != 0) )
  {
    v7 = 6;
    v13 = 6;
    *a2 = v11;
    v11 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v12 = 0LL;
  }
  else
  {
    v7 = v13;
  }
  if ( v7 != 6 )
  {
    Gre::MapViewOfSectionObj::Unmap((__int64)&v9);
  }
  return v6;
}
