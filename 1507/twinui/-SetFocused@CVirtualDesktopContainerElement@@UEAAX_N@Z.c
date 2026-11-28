/*
 * XREFs of ?SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x180398940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x180083D80 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CVirtualDesktopContainerElement::SetFocused(CVirtualDesktopContainerElement *this, volatile int *a2)
{
  _QWORD *v3; // rbx
  volatile int *v4; // rdx
  CMultitaskingViewElementBase *v5; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, a2);
  if ( *((_BYTE *)this + 168) )
  {
    if ( !*((_QWORD *)this + 20) )
    {
      v3 = (_QWORD *)(*(__int64 (__fastcall **)(CVirtualDesktopContainerElement *, CMultitaskingViewElementBase **, _QWORD, __int64, _DWORD))(*(_QWORD *)this + 264LL))(
                       this,
                       &v5,
                       0LL,
                       7LL,
                       0);
      (*(void (__fastcall **)(CVirtualDesktopContainerElement *, _QWORD))(*(_QWORD *)this + 280LL))(this, *v3);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5, v4);
    }
  }
}
