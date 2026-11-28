/*
 * XREFs of ?_GetFileAttributes@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266388
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265A70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180266010 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001EE58 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x180265A10 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180265E48 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 */

__int64 __fastcall CFSIDLData::_GetFileAttributes(struct IDataObject *this, struct tagSTGMEDIUM *a2)
{
  void *v3; // rcx
  int v4; // ebp
  unsigned int v5; // edi
  HBITMAP v6; // rbx
  VARIANT *v7; // r14
  _DWORD *v8; // r15
  __int64 v9; // r12
  VARIANT *varIn; // [rsp+20h] [rbp-48h] BYREF
  ULONG pulRet[2]; // [rsp+28h] [rbp-40h] BYREF

  v4 = PropVariantArrayFromDataObject(this, (struct _tagpropertykey *)&PKEY_FileAttributes, &varIn, pulRet);
  if ( v4 >= 0 )
  {
    v5 = pulRet[0];
    if ( a2 )
    {
      v4 = CTGlobalAllocPolicy::Alloc(v3, 64, 4LL * (pulRet[0] - 1) + 16, (void **)pulRet);
      if ( v4 >= 0 )
      {
        v6 = *(HBITMAP *)pulRet;
        **(_DWORD **)pulRet = v5;
        *((_DWORD *)v6 + 2) = -1;
        if ( v5 )
        {
          v7 = varIn;
          v8 = v6 + 3;
          v9 = v5;
          do
          {
            VariantToUInt32(v7++, pulRet);
            *v8++ = pulRet[0];
            *((_DWORD *)v6 + 1) |= pulRet[0];
            *((_DWORD *)v6 + 2) &= pulRet[0];
            --v9;
          }
          while ( v9 );
        }
        a2->tymed = 1;
        a2->hBitmap = v6;
      }
    }
    FreeVariantArray((HLOCAL *)&varIn, v5);
  }
  return (unsigned int)v4;
}
