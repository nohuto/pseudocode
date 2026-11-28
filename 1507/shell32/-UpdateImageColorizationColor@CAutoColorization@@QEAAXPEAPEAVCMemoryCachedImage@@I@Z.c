/*
 * XREFs of ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B9520
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18013800C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804B4250 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_qz @ 0x180292D18 (Template_qz.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA0F8 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 */

void __fastcall CAutoColorization::UpdateImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  __int64 v6; // rcx
  char v7; // al
  struct CMemoryCachedImage *v8; // rsi
  const wchar_t *v9; // r9
  _BYTE v10[528]; // [rsp+60h] [rbp+0h] BYREF

  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)this = *((_DWORD *)this + 1);
    CAutoColorization::_ComputeImageColorizationColor(this, a2, a3);
    if ( !a3 )
      goto LABEL_13;
    v7 = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_13;
    if ( a3 == 1 )
    {
      v8 = *a2;
      if ( v8 )
      {
        if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned __int64, __int64))(*(_QWORD *)v8 + 32LL))(
               v8,
               (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL,
               260LL) >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            v9 = (const wchar_t *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
LABEL_12:
            Template_qz(v6, &Shell32_AutoColorization_ColorChosen_Info, *(_DWORD *)this, v9);
            goto LABEL_13;
          }
          goto LABEL_13;
        }
        v7 = Microsoft_Windows_Shell_CoreEnableBits;
      }
    }
    if ( (v7 & 1) != 0 )
    {
      v9 = L"(Not Available)";
      goto LABEL_12;
    }
LABEL_13:
    SHRegSetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"ImageColor", *(_DWORD *)this);
    *((_BYTE *)this + 17) = 1;
    return;
  }
  *((_BYTE *)this + 16) = 1;
}
