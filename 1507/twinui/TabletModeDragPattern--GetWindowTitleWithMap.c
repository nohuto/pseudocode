/*
 * XREFs of TabletModeDragPattern::GetWindowTitleWithMap @ 0x1804D9BF0
 * Callers:
 *     TabletModeDragPattern::GenerateStringWithMap @ 0x1804D9940 (TabletModeDragPattern--GenerateStringWithMap.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIApplicationView@@AEBQEBGPEAPEBG@Z @ 0x1804D9D10 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIApplicationView@@PEBGV-$CDefaultHashPolicy@PEAUIApplicat.c)
 */

__int64 __fastcall TabletModeDragPattern::GetWindowTitleWithMap(
        int (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a2,
        LPWSTR *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HWND WindowForView; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  LPWSTR ppwsz; // [rsp+30h] [rbp-248h] BYREF
  int (__fastcall ***v16)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+38h] [rbp-240h] BYREF
  WCHAR pString[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a3 = 0LL;
  v16 = this;
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5
    && (v7 = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v5,
               *(_DWORD *)(a2 + 4),
               (unsigned __int8 *)&v16),
        *(_DWORD *)v7 == 1) )
  {
    v8 = SHStrDupW(*(LPCWSTR *)(v7 + 16), a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 21LL;
LABEL_12:
      v12 = (unsigned int)v8;
      goto LABEL_13;
    }
  }
  else
  {
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(this, (struct IApplicationView *)a2);
    if ( !WindowForView )
    {
      v9 = -2147467259;
      v10 = 26LL;
      v12 = 2147500037LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)v12);
      return v9;
    }
    InternalGetWindowText(WindowForView, pString, 260);
    if ( SHStrDupW(pString, &ppwsz) >= 0
      && (int)CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a2,
                v13,
                &v16,
                &ppwsz) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    v8 = SHStrDupW(pString, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 40LL;
      goto LABEL_12;
    }
  }
  return v9;
}
