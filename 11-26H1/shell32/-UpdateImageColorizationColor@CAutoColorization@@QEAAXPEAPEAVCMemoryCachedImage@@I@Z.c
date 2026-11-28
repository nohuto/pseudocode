/*
 * XREFs of ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EAD74
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800F86FC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x18029A2E4 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x1801D0C30 (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoColorization::UpdateImageColorizationColor(
        CAutoColorization *this,
        volatile signed __int32 ***a2,
        __int64 a3)
{
  int v3; // edi
  volatile signed __int32 **v6; // rcx
  char v7; // al
  int v8; // eax
  const wchar_t *v9; // r9
  _BYTE v10[528]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v3 = a3;
  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)this = *((_DWORD *)this + 1);
    CAutoColorization::_ComputeImageColorizationColor(this, a2, a3);
    if ( !v3 )
      goto LABEL_11;
    v7 = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_11;
    if ( v3 == 1 )
    {
      v6 = *a2;
      if ( *a2 )
      {
        v8 = (*((__int64 (__fastcall **)(volatile signed __int32 **, _BYTE *, __int64))*v6 + 6))(v6, v10, 260LL);
        if ( v8 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            goto LABEL_11;
          v9 = (const wchar_t *)v10;
          goto LABEL_10;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x161D,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v8);
        v7 = Microsoft_Windows_Shell_CoreEnableBits;
      }
    }
    if ( (v7 & 1) == 0 )
    {
LABEL_11:
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"ImageColor", *(_DWORD *)this);
      *((_BYTE *)this + 17) = 1;
      return;
    }
    v9 = L"(Not Available)";
LABEL_10:
    McTemplateU0qz_EtwEventWriteTransfer(v6, &Shell32_AutoColorization_ColorChosen_Info, *(unsigned int *)this, v9);
    goto LABEL_11;
  }
  *((_BYTE *)this + 16) = 1;
}
