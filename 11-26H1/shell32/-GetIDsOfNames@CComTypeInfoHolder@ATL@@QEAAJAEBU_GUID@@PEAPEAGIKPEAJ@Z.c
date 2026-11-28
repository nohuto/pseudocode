/*
 * XREFs of ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804E8ECC
 * Callers:
 *     ?GetIDsOfNames@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804E8EC0 (-GetIDsOfNames@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804E876C (-EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::GetIDsOfNames(
        ATL::CComTypeInfoHolder *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        LCID a5,
        int *a6)
{
  __int64 result; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  _WORD *v11; // rbp
  __int64 v12; // rsi
  int v13; // edi

  result = ATL::CComTypeInfoHolder::EnsureTI(this, a5);
  v9 = qword_180721820;
  if ( qword_180721820 )
  {
    v10 = qword_180721830;
    if ( qword_180721830 && a4 == 1 )
    {
      v11 = *a3;
      if ( *a3 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
      }
      else
      {
        LODWORD(v12) = 0;
      }
      v13 = dword_180721838;
      while ( --v13 >= 0 )
      {
        if ( (_DWORD)v12 == *(_DWORD *)(v10 + 16LL * v13 + 8)
          && !memcmp_0(*(const void **)(v10 + 16LL * v13), v11, 2LL * *(int *)(v10 + 16LL * v13 + 8)) )
        {
          *a6 = *(_DWORD *)(v10 + 16LL * v13 + 12);
          return 0LL;
        }
      }
    }
    return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v9 + 80LL))(
             v9,
             a3,
             a4,
             a6);
  }
  return result;
}
