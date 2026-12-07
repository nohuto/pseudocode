/*
 * XREFs of ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 * Callees:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qz_EtwEventWriteTransfer
 */

void __fastcall CAutoColorization::UpdateImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  struct CMemoryCachedImage *v7; // rcx
  char v8; // al
  int v9; // eax
  const wchar_t *v10; // r9
  _BYTE v11[528]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v4 = a3;
  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)this = *((_DWORD *)this + 1);
    CAutoColorization::_ComputeImageColorizationColor(this, a2, a3, a4);
    if ( !v4 )
    {
      goto LABEL_11;
    }
    v8 = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    {
      goto LABEL_11;
    }
    if ( v4 == 1 )
    {
      v7 = *a2;
      if ( *a2 )
      {
        v9 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, _BYTE *, __int64))(*(_QWORD *)v7 + 48LL))(
               v7,
               v11,
               260LL);
        if ( v9 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          {
            goto LABEL_11;
          }
          v10 = (const wchar_t *)v11;
          goto LABEL_10;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5661LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v9);
        v8 = Microsoft_Windows_Shell_CoreEnableBits;
      }
    }
    if ( (v8 & 1) == 0 )
    {
LABEL_11:
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"ImageColor", *(_DWORD *)this);
      *((_BYTE *)this + 17) = 1;
      return;
    }
    v10 = L"(Not Available)";
LABEL_10:
    McTemplateU0qz_EtwEventWriteTransfer((__int64)v7, &Shell32_AutoColorization_ColorChosen_Info, *(_DWORD *)this, v10);
    goto LABEL_11;
  }
  *((_BYTE *)this + 16) = 1;
}
