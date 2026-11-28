/*
 * XREFs of ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x18039EAAC
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x1800E2184 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CPreviewTitleAreaInner::_IsDifferentSelection(
        CPreviewTitleAreaInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int a4)
{
  bool v7; // bl
  unsigned int v8; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h] BYREF

  if ( a2 && *((_QWORD *)this + 33) && a4 == *((_DWORD *)this + 63) )
  {
    v7 = 0;
    if ( a4 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= a3 )
          break;
        lpVtbl = a2->lpVtbl;
        v13 = 0LL;
        v7 = 1;
        if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a2, v8, &v13) >= 0 )
        {
          v10 = *((_QWORD *)this + 33);
          v12 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, v8, &v12) >= 0 )
          {
            v14 = 0;
            if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v13 + 56LL))(
                   v13,
                   v12,
                   0x80000000LL,
                   &v14) >= 0 )
              v7 = v14 != 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v8;
      }
      while ( !v7 );
    }
  }
  else
  {
    v7 = 1;
    if ( !a2 && !*((_QWORD *)this + 33) && a4 == *((_DWORD *)this + 63) )
      return a3 != *((_DWORD *)this + 64);
  }
  return v7;
}
