/*
 * XREFs of ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804EA2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804E876C (-EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::Invoke(
        ATL::CComTypeInfoHolder *a1,
        unsigned int a2,
        __int64 a3,
        LCID a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax

  result = ATL::CComTypeInfoHolder::EnsureTI(a1, a4);
  if ( qword_180721820 )
    return (*(__int64 (__fastcall **)(__int64, ATL::CComTypeInfoHolder *, _QWORD, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)qword_180721820 + 88LL))(
             qword_180721820,
             a1,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
