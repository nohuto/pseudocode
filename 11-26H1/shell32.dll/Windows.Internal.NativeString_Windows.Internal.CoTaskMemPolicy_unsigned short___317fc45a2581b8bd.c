/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 * Callers:
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ
 *     FillUrlTemplate
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        PROPVARIANT *a1,
        _WORD *a2)
{
  _WORD *v2; // r14
  unsigned __int64 v4; // rdi
  LARGE_INTEGER hVal; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 pData; // r8
  _WORD *v9; // rax
  unsigned __int64 v10; // r8
  _WORD *v11; // rdx
  unsigned __int64 v12; // rax
  _WORD *v13; // rcx
  unsigned __int64 v15; // rdx
  LPVOID v16; // rax
  __int64 v17; // rcx

  v2 = a2;
  if ( !a2 )
  {
    return 0LL;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  hVal = a1->hVal;
  if ( hVal.QuadPart == -1 )
  {
    v17 = *(_QWORD *)&a1->vt;
    if ( v17 )
    {
      hVal.QuadPart = -1LL;
      do
      {
        ++hVal.QuadPart;
      }
      while ( *(_WORD *)(v17 + 2 * hVal.QuadPart) );
    }
    else
    {
      hVal.QuadPart = 0LL;
    }
    a1->hVal = hVal;
  }
  v6 = v4 + hVal.QuadPart;
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
  {
    return 2147942934LL;
  }
  pData = (unsigned __int64)a1->bstrblobVal.pData;
  if ( pData == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *(_QWORD *)&a1->vt )
    {
      pData = a1->hVal.QuadPart + 1;
    }
    else
    {
      pData = 0LL;
    }
    a1->bstrblobVal.pData = (BYTE *)pData;
  }
  if ( !pData )
  {
    if ( is_mul_ok(v7, 2uLL) )
    {
      v9 = CoTaskMemAlloc(2 * v7);
      if ( v9 )
      {
        a1->bstrblobVal.pData = (BYTE *)v7;
        *(_QWORD *)&a1->vt = v9;
        *v9 = 0;
LABEL_11:
        v10 = v4 + 1;
        if ( v4 != -1LL )
        {
          v11 = (_WORD *)(*(_QWORD *)&a1->vt + 2 * a1->hVal.QuadPart);
          if ( v4 > 0x7FFFFFFE || v10 > 0x7FFFFFFF )
          {
            *v11 = 0;
          }
          else
          {
            v12 = v4;
            do
            {
              if ( !v12 )
              {
                break;
              }
              if ( !*v2 )
              {
                break;
              }
              *v11++ = *v2++;
              --v12;
              --v10;
            }
            while ( v10 );
            v13 = v11 - 1;
            if ( v10 )
            {
              v13 = v11;
            }
            *v13 = 0;
          }
        }
        a1->hVal.QuadPart += v4;
        return 0LL;
      }
      return 2147942414LL;
    }
    return 2147942934LL;
  }
  if ( v7 <= pData )
  {
    goto LABEL_11;
  }
  if ( !is_mul_ok(pData, 2uLL) )
  {
    return 2147942934LL;
  }
  v15 = pData + 2048;
  if ( pData <= 0x800 )
  {
    v15 = 2 * pData;
  }
  if ( v7 <= v15 )
  {
    v7 = v15;
  }
  v16 = CoTaskMemRealloc(*(LPVOID *)&a1->vt, 2 * v7);
  if ( v16 )
  {
    a1->bstrblobVal.pData = (BYTE *)v7;
    *(_QWORD *)&a1->vt = v16;
    goto LABEL_11;
  }
  return 2147942414LL;
}
