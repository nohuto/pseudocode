/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800455A8
 * Callers:
 *     CachedSTAObject_SetObject @ 0x1800454BC (CachedSTAObject_SetObject.c)
 *     CachedSTAObject_QueryInterface @ 0x18004552C (CachedSTAObject_QueryInterface.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800199B0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x1800C2D04 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD a1, int *a2, struct CCachedSTAObject **a3)
{
  int v6; // ebp
  int v7; // edi
  LPVOID Value; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  APTTYPE pAptType; // [rsp+58h] [rbp+10h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_7;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_7:
  Value = TlsGetValue(a1);
  if ( !Value )
  {
    v10 = (volatile signed __int32 *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 2) = 0LL;
      *(_QWORD *)v10 = &CCachedSTAObject::`vftable';
      *((_DWORD *)v10 + 2) = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = CCachedSTAObject::InitializeCachedObject((CCachedSTAObject *)v11, a1);
      if ( v7 >= 0 )
      {
        TlsSetValue(a1, (LPVOID)v11);
        *a3 = (struct CCachedSTAObject *)v11;
        _InterlockedIncrement(v11 + 2);
        v7 = 1;
      }
      CCachedSTAObject::Release((CCachedSTAObject *)v11);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_19:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_10;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_19;
  }
  v7 = 0;
  *a3 = (struct CCachedSTAObject *)Value;
  _InterlockedIncrement((volatile signed __int32 *)Value + 2);
LABEL_10:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
