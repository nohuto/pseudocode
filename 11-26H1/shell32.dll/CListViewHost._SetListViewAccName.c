/*
 * XREFs of ?_SetListViewAccName@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_SetListViewAccName(CListViewHost *this)
{
  IUnknown *ppv; // rbx
  struct IUnknownVtbl *lpVtbl; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  __int64 v5; // rdx
  GUID v6; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  ppv = (IUnknown *)((char *)this + 1128);
  if ( !*((_QWORD *)this + 141)
    && (*((_BYTE *)this + 1032) & 0x20) == 0
    && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
    && CoCreateInstance(
         &CLSID_AccPropServices,
         0LL,
         0x15u,
         &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
         (LPVOID *)&ppv->lpVtbl) >= 0 )
  {
    lpVtbl = ppv->lpVtbl;
    QueryInterface = ppv->lpVtbl->QueryInterface;
    v5 = *((_QWORD *)this + 109);
    v6 = PROPID_ACC_NAME;
    if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, _QWORD, GUID *, WCHAR *))QueryInterface + 7))(
           lpVtbl,
           v5,
           4294967292LL,
           0LL,
           &v6,
           Buffer) < 0 )
    {
      SafeRelease<IUpdatableItemSet>(ppv);
    }
  }
}
