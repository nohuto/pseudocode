/*
 * XREFs of ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E798
 * Callers:
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180372684 (-_EnsureMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CMultiComplete@@UEAAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@@Z @ 0x18045ED90 (-Initialize@CMultiComplete@@UEAAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@@Z.c)
 *     ?Release@CMultiComplete@@UEAAKXZ @ 0x18045F220 (-Release@CMultiComplete@@UEAAKXZ.c)
 */

__int64 __fastcall CMultiComplete_Create(
        HWND hWnd,
        IUnknown *punk,
        struct IMultiCompleteCallback *a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0xE0);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = &CMultiComplete::`vftable'{for `IMultiComplete'};
    v9[1] = &CMultiComplete::`vftable'{for `IListViewPopupCallback'};
    v9[11] = &CSearchJobInfo::`vftable';
    v9[15] = &CSearchJobInfo::`vftable';
    v9[19] = 0LL;
    v9[22] = 0LL;
    v9[23] = 0LL;
    v9[25] = 0LL;
    v9[6] = 0LL;
    v9[8] = 0LL;
    v9[10] = 0LL;
    g_cMCObjects += 4;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = CMultiComplete::Initialize((DWORD_PTR)v10, hWnd, punk, a3);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_180631080, &GUID_2660212b_070f_40d3_afc1_1ec7df0a995d, ppv);
    CMultiComplete::Release((CMultiComplete *)v10);
  }
  return (unsigned int)v8;
}
