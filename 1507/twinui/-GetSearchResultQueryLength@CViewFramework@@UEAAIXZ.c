/*
 * XREFs of ?GetSearchResultQueryLength@CViewFramework@@UEAAIXZ @ 0x18027AC50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ??$As@UIShellSearchTarget@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellSearchTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027A540 (--$As@UIShellSearchTarget@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall CViewFramework::GetSearchResultQueryLength(CViewFramework *this)
{
  _QWORD *v1; // rcx
  unsigned int v2; // esi
  __int64 v3; // rax
  __int64 v5[2]; // [rsp+20h] [rbp-1028h] BYREF
  _WORD v6[2048]; // [rsp+30h] [rbp-1018h] BYREF

  v1 = (_QWORD *)((char *)this + 88);
  v2 = 0;
  if ( *v1 )
  {
    v5[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IShellSearchTarget>(v1, v5) >= 0
      && (*(int (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v5[0] + 40LL))(v5[0], v6, 2048LL) >= 0 )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( v6[v3] );
      v2 = v3;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  }
  return v2;
}
