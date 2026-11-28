/*
 * XREFs of ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x18042BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$Initialize@UIBindCtx@@@?$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@@@Z @ 0x180421F84 (--$Initialize@UIBindCtx@@@-$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@.c)
 */

__int64 __fastcall CFilePickerController::ProvideSaveFile(
        CFilePickerController *this,
        struct IShellItem *a2,
        struct IBindCtx *a3)
{
  _QWORD *v3; // rbx
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)this + 296);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 37, (__int64)a2);
  if ( *v3 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 49, (__int64)a2);
    if ( *((_BYTE *)this + 1464) && a3 )
    {
      if ( (int)Windows::Internal::GitPtrSupportsAgile<IBindCtx>::Initialize<IBindCtx>((__int64 *)this + 184, a3) >= 0
        && IUnknown_GetWindow(*((IUnknown **)this + 179), &phwnd) >= 0 )
      {
        SendMessageW(phwnd, 0x111u, 1uLL, 0LL);
      }
    }
    else
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 9) + 24LL))((char *)this + 72);
    }
  }
  return 0LL;
}
