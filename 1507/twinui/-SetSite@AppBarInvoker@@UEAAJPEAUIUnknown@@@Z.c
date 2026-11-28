/*
 * XREFs of ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18024BA20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AppBarInvoker::SetSite(HWND *this, struct IUnknown *a2)
{
  CHostExperienceManager **v3; // rcx
  bool v4; // al
  bool v5; // di
  HWND v6; // rdi

  v3 = (CHostExperienceManager **)(this + 1);
  v4 = !*v3 && a2;
  v5 = !a2 && *v3;
  if ( v4 || v5 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v3, (CHostExperienceManager *)a2);
    if ( v5 )
    {
      DestroyWindow(this[6]);
      v6 = this[7];
      *((_BYTE *)this + 73) = 0;
      if ( v6 )
        (*(void (__fastcall **)(HWND, GUID *, __int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, &GUID_NULL, -1LL, 1LL);
    }
  }
  return 0LL;
}
