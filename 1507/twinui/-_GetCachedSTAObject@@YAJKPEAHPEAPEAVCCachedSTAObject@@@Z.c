/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18002AC78
 * Callers:
 *     CachedSTAObject_QueryInterface @ 0x18002ABFC (CachedSTAObject_QueryInterface.c)
 *     CachedSTAObject_SetObject @ 0x180063ADC (CachedSTAObject_SetObject.c)
 * Callees:
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180028200 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800282E0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CoGetApartmentType_0 @ 0x18013BBA2 (CoGetApartmentType_0.c)
 *     TlsSetValue_0 @ 0x18013BC42 (TlsSetValue_0.c)
 *     TlsGetValue_0 @ 0x18013BC8E (TlsGetValue_0.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD a1, int *a2, ULARGE_INTEGER **a3)
{
  int v6; // ebp
  int v7; // edi
  ULARGE_INTEGER *Value_0; // rax
  ULARGE_INTEGER *v10; // rax
  ULARGE_INTEGER *v11; // rbx
  APTTYPE pAptType; // [rsp+58h] [rbp+10h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType_0(&pAptType, &pAptQualifier) >= 0
      && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
    {
      goto LABEL_5;
    }
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_5:
  Value_0 = (ULARGE_INTEGER *)TlsGetValue_0(a1);
  if ( !Value_0 )
  {
    v10 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v10[3].LowPart = 0;
      v10[4].QuadPart = 0LL;
      v10[5].LowPart = 0;
      v10[2].QuadPart = 0LL;
      v10->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
      v10[1].LowPart = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = CCachedSTAObject::InitializeCachedObject(v11, a1);
      if ( v7 >= 0 )
      {
        TlsSetValue_0(a1, v11);
        *a3 = v11;
        _InterlockedIncrement((volatile signed __int32 *)&v11[1]);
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
    goto LABEL_8;
  }
  if ( !Value_0[5].LowPart )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_19;
  }
  v7 = 0;
  *a3 = Value_0;
  _InterlockedIncrement((volatile signed __int32 *)&Value_0[1]);
LABEL_8:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
