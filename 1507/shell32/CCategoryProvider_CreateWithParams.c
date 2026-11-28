/*
 * XREFs of CCategoryProvider_CreateWithParams @ 0x180224914
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C12D0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3600 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x1802216F0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x1802232A0 (-Release@CCategoryProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryProvider_CreateWithParams(
        struct _GUID *a1,
        struct _tagpropertykey *a2,
        HKEY a3,
        struct tagCATLIST *a4,
        struct IShellFolder *a5,
        IID *riid,
        void **ppv)
{
  HRESULT v11; // edi
  char *v12; // rax
  char *v13; // rbx

  v11 = -2147024882;
  *ppv = 0LL;
  v12 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v13 = v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    *(_QWORD *)v12 = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
    *((_QWORD *)v12 + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
    *((_DWORD *)v12 + 4) = 1;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v11 = CCategoryProvider::Initialize((CCategoryProvider *)(v13 + 8), a1, a2, 0LL, a3, a4, (IUnknown *)a5);
    if ( v11 >= 0 )
      v11 = QISearch(v13, &stru_18062D830, riid, ppv);
    CCategoryProvider::Release((CCategoryProvider *)v13);
  }
  return (unsigned int)v11;
}
