/*
 * XREFs of ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18059F044
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F450 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18059FA30 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x18059EEA4 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18059F848 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 */

__int64 __fastcall CFSIDLData::GetFileAttributesW(struct IDataObject *this, struct tagSTGMEDIUM *a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  int v5; // r14d
  unsigned int v6; // edi
  __int64 v7; // rax
  HBITMAP v8; // rsi
  __int64 v9; // r12
  struct tagVARIANT *v10; // r13
  struct tagVARIANT *v12; // [rsp+20h] [rbp-20h] BYREF
  ULONG pulRet[2]; // [rsp+28h] [rbp-18h] BYREF

  v12 = 0LL;
  pulRet[0] = 0;
  v5 = PropVariantArrayFromDataObject(this, &PKEY_FileAttributes, &v12, pulRet);
  if ( v5 >= 0 )
  {
    v6 = pulRet[0];
    if ( a2 )
    {
      v7 = pulRet[0] - 1;
      *(_QWORD *)pulRet = 0LL;
      v5 = CTGlobalAllocPolicy::Alloc(v4, v3, 4 * v7 + 16, (void **)pulRet);
      if ( v5 >= 0 )
      {
        v8 = *(HBITMAP *)pulRet;
        v9 = 0LL;
        **(_DWORD **)pulRet = v6;
        *((_DWORD *)v8 + 2) = -1;
        if ( v6 )
        {
          v10 = v12;
          do
          {
            pulRet[0] = 0;
            VariantToUInt32(&v10[v9], pulRet);
            *((_DWORD *)v8 + v9 + 3) = pulRet[0];
            v9 = (unsigned int)(v9 + 1);
            *((_DWORD *)v8 + 1) |= pulRet[0];
            *((_DWORD *)v8 + 2) &= pulRet[0];
          }
          while ( (unsigned int)v9 < v6 );
        }
        a2->tymed = 1;
        a2->hBitmap = v8;
      }
    }
    FreeVariantArray((HLOCAL *)&v12, v6);
  }
  return (unsigned int)v5;
}
