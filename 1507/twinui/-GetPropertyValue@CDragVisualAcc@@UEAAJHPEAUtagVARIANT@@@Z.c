/*
 * XREFs of ?GetPropertyValue@CDragVisualAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1804E0070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z @ 0x1804DFF28 (-GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDragVisualAcc::GetPropertyValue(CDragVisualAcc *this, int a2, struct tagVARIANT *a3)
{
  unsigned int inited; // ebx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rdi
  int v12; // edx
  int v13; // edx
  int v14; // edx
  const OLECHAR *v16; // rcx
  unsigned __int16 *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h]

  a3->vt = 0;
  inited = 0;
  if ( !*((_QWORD *)this + 8) )
    return inited;
  if ( a2 > 30013 )
  {
    v12 = a2 - 30016;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
        goto LABEL_12;
      v14 = v13 - 90;
      if ( !v14 )
        goto LABEL_21;
      if ( (unsigned int)(v14 - 30) > 1 )
        return inited;
    }
    a3->vt = 11;
    a3->iVal = -1;
    return inited;
  }
  if ( a2 == 30013 )
    goto LABEL_21;
  v6 = a2 - 30001;
  if ( !v6 )
    return (unsigned int)AccessibilityHelpers::GetBoundingRectangle((CDragVisualAcc *)((char *)this + 72), a3, a3);
  v7 = v6 - 2;
  if ( !v7 )
  {
    a3->lVal = 50032;
    a3->vt = 3;
    return inited;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
LABEL_21:
    v16 = &pszStr1;
    if ( *((_QWORD *)this + 14) )
      v16 = (const OLECHAR *)*((_QWORD *)this + 14);
    return (unsigned int)InitVariantFromString(v16, a3);
  }
  v9 = v8 - 4;
  if ( !v9 )
  {
LABEL_12:
    a3->iVal = 0;
    a3->vt = 11;
    return inited;
  }
  if ( v9 == 2 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v10 = *((_QWORD *)this + 8);
    v18 = -1LL;
    v19 = -1LL;
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v10 + 128LL))(v10, &v17);
    if ( (inited & 0x80000000) == 0 )
      inited = InitVariantFromString((const OLECHAR *)v17, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  return inited;
}
