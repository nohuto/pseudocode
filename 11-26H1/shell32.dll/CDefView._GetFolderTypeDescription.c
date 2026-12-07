/*
 * XREFs of ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 * Callers:
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetFolderTypeDescription(CDefView *this, struct IFolderTypeDescription **a2)
{
  __int128 v3; // xmm0
  __int64 v4; // rcx
  int v6; // ebx
  IUnknown *v7; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = *(_OWORD *)((char *)this + 504);
  v4 = *((_QWORD *)this + 116);
  v13 = v3;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v4 + 24LL))(v4, 94LL, 0LL, &v13);
  }
  ppunk = 0LL;
  v6 = SHGetFolderTypeDescription((__int64)&v13, (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (__int64)&ppunk);
  if ( v6 >= 0 )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 80);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v7, &IID_IFolderTypeModifier, &GUID_04ba120e_ad52_4a2d_9807_2da178d0c3e1, &ppvOut) >= 0 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) >= 0 )
      {
        v14 = 0LL;
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, __int128 *))ppunk->lpVtbl[1].AddRef)(ppunk, pv, &v14) >= 0 )
        {
          punk = 0LL;
          if ( (int)SHGetFolderTypeDescription(
                      (__int64)&v14,
                      (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                      (__int64)&punk) >= 0 )
          {
            IUnknown_Set(&ppunk, punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderTypeDescription **))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a2);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v6;
}
