/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x1800B1710
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned __int16 *a4,
        unsigned int cch)
{
  WCHAR *v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  PROPDESC_FORMAT_FLAGS v10; // r8d
  int result; // eax
  __int64 v12; // r8
  __int64 v13; // rax
  const WCHAR *v14; // rdx
  WCHAR *v15; // rax
  int v16; // ecx
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+30h] [rbp-38h] BYREF

  v5 = a4;
  if ( a3->vt )
  {
    v8 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
      v8 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v8 )
    {
      v9 = *((_QWORD *)this + 131);
      pdfFlags = PDFF_DEFAULT;
      v10 = PDFF_DEFAULT;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v9 + 256LL))(
          v9,
          a2,
          &pdfFlags);
        v10 = pdfFlags;
      }
      result = PSFormatForDisplay(a2, a3, v10, v5, cch);
      if ( result == -2147024774 )
        return 0;
    }
    else
    {
      return PropVariantToString(a3, a4, cch);
    }
  }
  else
  {
    v12 = (int)cch;
    if ( !cch )
      return -2147024809;
    if ( cch > 0x7FFFFFFF )
    {
      v16 = -2147024809;
      *a4 = 0;
    }
    else
    {
      v13 = 2147483646LL;
      v14 = &pszStart;
      do
      {
        if ( !v13 )
          break;
        if ( !*v14 )
          break;
        *v5++ = *v14++;
        --v13;
        --v12;
      }
      while ( v12 );
      v15 = v5 - 1;
      v16 = -2147024774;
      if ( v12 )
      {
        v15 = v5;
        v16 = 0;
      }
      *v15 = 0;
    }
    return v16;
  }
  return result;
}
