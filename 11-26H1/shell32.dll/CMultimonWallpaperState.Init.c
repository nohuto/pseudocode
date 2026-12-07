/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 * Callees:
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_GetMaxEntryCount@CMultimonWallpaperState@@KAHXZ
 *     __security_check_cookie
 *     DPA_Create
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, HWND a2, bool *a3)
{
  LSTATUS ValueW; // eax
  bool v6; // sf
  HDPA v7; // rax
  __int64 v8; // rax
  signed int v9; // ebx
  int v10; // r12d
  int MaxEntryCount; // r13d
  int v12; // ebp
  CTranscodedImage *v13; // rax
  CTranscodedImage *v14; // rdi
  int v15; // eax
  int v16; // r14d
  int v17; // edx
  int inserted; // eax
  int refreshed; // eax
  int pvData; // [rsp+40h] [rbp-58h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *((_QWORD *)this + 7) = a2;
  if ( a3 )
  {
    *a3 = 0;
  }
  CMultimonWallpaperState::Reset((struct _DPA **)this);
  *((_DWORD *)this + 87) = -1;
  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", 0x10u, 0LL, &pvData, pcbData);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v6 = 1;
  }
  if ( !v6 )
  {
    *((_DWORD *)this + 87) = pvData;
  }
  v7 = DPA_Create(4);
  *(_QWORD *)this = v7;
  v8 = -(__int64)v7;
  v9 = v8 == 0 ? 0x80004005 : 0;
  if ( !v8 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4132LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = 0;
  MaxEntryCount = CMultimonWallpaperState::s_GetMaxEntryCount();
  v12 = 0;
  while ( v9 >= 0 )
  {
    if ( v12 >= MaxEntryCount )
    {
      refreshed = CMultimonWallpaperState::RefreshDisplayConfig(this, a3);
      v9 = refreshed;
      if ( refreshed >= 0 )
      {
        if ( !*(_QWORD *)this || **(int **)this < 1 )
        {
          return (unsigned int)wil::details::in1diag3::Log_Hr(
                                 retaddr,
                                 4165LL,
                                 (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)0x80004005LL);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4163LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)refreshed);
      }
      return (unsigned int)v9;
    }
    v13 = (CTranscodedImage *)operator new(0xAD8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    *(_QWORD *)pcbData = v13;
    if ( v13 )
    {
      CTranscodedImage::CTranscodedImage(v13, v12);
      *((_QWORD *)v14 + 341) = 0LL;
      *((_DWORD *)v14 + 686) = -1;
      *((_BYTE *)v14 + 2748) = 0;
      *((_DWORD *)v14 + 688) = 1117782016;
      *((_QWORD *)v14 + 345) = 0LL;
      v15 = CTranscodedImage::InitFromCache(v14);
      v16 = v15;
      if ( v15 >= 0 )
      {
        v17 = v10++;
        inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                     (HDPA *)this,
                     v17,
                     v14);
        v9 = inserted;
        if ( inserted < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4144LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)inserted);
        }
        *((_BYTE *)this + v12 + 72) = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4142LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v15);
      }
      if ( v9 < 0 || v16 < 0 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v14);
      }
    }
    else
    {
      v9 = wil::details::in1diag3::Log_Hr(
             retaddr,
             4154LL,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)0x8007000ELL);
    }
    ++v12;
  }
  return (unsigned int)v9;
}
