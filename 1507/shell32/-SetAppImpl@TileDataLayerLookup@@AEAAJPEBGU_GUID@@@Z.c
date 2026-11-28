/*
 * XREFs of ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x1801E6688
 * Callers:
 *     ?SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z @ 0x1805B6AF0 (-SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x18004CE8C (-_AddUpdateItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensit.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A7220 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerLookup::SetAppImpl(TileDataLayerLookup *this, WCHAR *a2, struct _GUID *a3)
{
  char *v3; // rdi
  __int64 v4; // rcx
  const WCHAR *v6; // rax
  int v7; // eax
  int updated; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  LPWSTR ppwsz; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (char *)this + 72;
  ppwsz = a2;
  v4 = *((_QWORD *)this + 11);
  v6 = a2;
  if ( !v4 )
  {
LABEL_6:
    ppwsz = 0LL;
    updated = SHStrDupW(v6, &ppwsz);
    if ( updated >= 0 )
    {
      updated = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (void **)v3,
                  1,
                  &ppwsz,
                  a3);
      if ( updated >= 0 )
        return 0LL;
      CoTaskMemFree(ppwsz);
    }
    v9 = (unsigned int)updated;
    v10 = 225LL;
    goto LABEL_10;
  }
  if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v4,
                    *((_DWORD *)v3 + 1),
                    (const wchar_t **)&ppwsz) != 1 )
  {
    v6 = ppwsz;
    goto LABEL_6;
  }
  v7 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
         (void **)v3,
         0,
         &ppwsz,
         a3);
  updated = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 229LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)v9);
    return (unsigned int)updated;
  }
  return 0LL;
}
