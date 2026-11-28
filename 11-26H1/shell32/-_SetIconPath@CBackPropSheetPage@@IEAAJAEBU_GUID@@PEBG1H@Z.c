/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x1805106C8
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18050EEB0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v8; // ebp
  int v9; // eax
  const WCHAR *v10; // r12
  GUID **v11; // r9
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // r10
  int v15; // r11d
  unsigned __int16 v17[264]; // [rsp+20h] [rbp-258h] BYREF

  v8 = -2147467259;
  v9 = StrCmpICW(L"DefaultValue", a3);
  v10 = &pszStart;
  v11 = &off_180626A30;
  v12 = 0;
  if ( v9 )
    v10 = a3;
  while ( v12 < 5 )
  {
    v13 = (__int64)(int)v12 << 6;
    if ( IsEqualGUID(*(GUID **)((char *)v11 + v13), a2) )
    {
      if ( !StrCmpIW(v10, (PCWSTR)((char *)v11 + v13 + 8)) )
      {
        if ( !a4 || !*a4 )
        {
          if ( !(unsigned int)SHExpandEnvironmentStringsW(*(GUID **)((char *)&off_180626A30 + v13 + 48), v17, 260LL) )
            StringCchCopyW(v17, 0x104uLL, *(unsigned __int16 **)((char *)&off_180626A30 + v13 + 48));
          a4 = v17;
        }
        StringCchCopyW((unsigned __int16 *)this + 524 * (int)v12 + 290, 0x104uLL, a4);
        v8 = 0;
        *(_DWORD *)((char *)this + v14 + 1100) = v15;
        return v8;
      }
      v11 = &off_180626A30;
    }
    ++v12;
  }
  return v8;
}
