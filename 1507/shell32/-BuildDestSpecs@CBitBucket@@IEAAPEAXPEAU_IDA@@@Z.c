/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802B723C
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802B7DD0 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180207194 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BADEC (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

HGLOBAL __fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  HGLOBAL v3; // rdi
  unsigned int v4; // esi
  unsigned __int64 v5; // rbx
  const struct _ITEMID_CHILD *IDListPtr; // rax
  __int64 v7; // rcx
  signed int v8; // r8d
  LPWSTR FileNameW; // rax
  int v10; // eax
  unsigned __int16 *v11; // rsi
  unsigned int v12; // r14d
  const struct _ITEMID_CHILD *v13; // rax
  signed int v14; // r8d
  const unsigned __int16 *v15; // rax
  int v16; // eax
  HGLOBAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 0LL;
  hMem = 0LL;
  v4 = 0;
  v5 = 1LL;
  do
  {
    IDListPtr = (const struct _ITEMID_CHILD *)IDA_GetIDListPtr(a2, v4);
    if ( !IDListPtr )
      break;
    v8 = CBitBucket::_OriginalPath(IDListPtr, pszPath, v8);
    if ( v8 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v7 = -1LL;
      do
        ++v7;
      while ( FileNameW[v7] );
      if ( v5 + v7 + 1 < v5 )
      {
        v5 = -1LL;
        v8 = -2147024362;
      }
      else
      {
        v5 += v7 + 1;
        v8 = 0;
      }
    }
    ++v4;
  }
  while ( v8 >= 0 );
  if ( v8 >= 0 )
  {
    v10 = _AllocArray<unsigned short,CTGlobalAllocPolicy>((void *)v7, 64, v5, &hMem);
    v3 = hMem;
    if ( v10 >= 0 )
    {
      v11 = (unsigned __int16 *)hMem;
      v19 = (unsigned __int16 *)hMem;
      hMem = (HGLOBAL)v5;
      v12 = 0;
      do
      {
        v13 = (const struct _ITEMID_CHILD *)IDA_GetIDListPtr(a2, v12);
        if ( !v13 )
          break;
        v14 = CBitBucket::_OriginalPath(v13, pszPath, v14);
        if ( v14 >= 0 )
        {
          v15 = PathFindFileNameW(pszPath);
          v16 = StringCchCopyExW(v11, v5, v15, &v19, (unsigned __int64 *)&hMem, 0);
          v11 = v19;
          v14 = v16;
          v5 = (unsigned __int64)hMem;
          if ( v16 >= 0 )
          {
            v11 = v19 + 1;
            v5 = (unsigned __int64)hMem - 1;
            ++v19;
            hMem = (char *)hMem - 1;
          }
        }
        ++v12;
      }
      while ( v14 >= 0 );
      if ( v14 < 0 )
      {
        GlobalFree(v3);
        return 0LL;
      }
    }
  }
  return v3;
}
