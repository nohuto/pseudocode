/*
 * XREFs of ?DestroyHint@EdgeUiHint@@AEAAX_N@Z
 * Callers:
 *     ??1EdgeUiHint@@EEAA@XZ
 *     ?Hide@EdgeUiHint@@UEAAX_N@Z
 *     ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall EdgeUiHint::DestroyHint(EdgeUiHint *this, char a2)
{
  HWND v3; // rcx
  int v4; // edi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (HWND)*((_QWORD *)this + 6);
  if ( v3 )
  {
    if ( a2 )
    {
      DestroyWindow(v3);
      *((_QWORD *)this + 6) = 0LL;
      v5 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(
          v5,
          ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      }
      KillTimer(*((HWND *)this + 6), *((_QWORD *)this + 7));
      *((_QWORD *)this + 7) = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    else if ( IsWindowVisible(v3) )
    {
      v4 = DwmpBeginTransitionRequest(5LL);
      if ( v4 >= 0 )
      {
        v4 = DwmpTransitionWindow(*((_QWORD *)this + 6), 537919514LL);
      }
      ShowWindow(*((HWND *)this + 6), 0);
      if ( v4 < 0 )
      {
        SendMessageW(*((HWND *)this + 6), 0x32Au, 5uLL, 4LL);
      }
      else
      {
        DwmpEndTransitionRequest(5LL);
      }
    }
  }
}
