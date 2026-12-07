/*
 * XREFs of ?Create@CBitmapSource@@SAJPEBV1@AEBUtagRECT@@PEBU_MARGINS@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetNCAreaHorizontalStripHelper@CTopLevelWindow@@CAJPEAXHHW4NCAreaPart@1@11PEAUWindowFrame@1@2@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCBitmapSource@@@Z
 *     ?AddSubBitmap@CBitmapSource@@AEBAXPEAV1@AEBUtagRECT@@@Z
 *     ?CreateFromWicBitmapSource@CBitmapSource@@CAJPEAUIWICBitmapSource@@PEAPEAV1@@Z
 *     ?FindSubBitmap@CBitmapSource@@AEBAPEAV1@AEBUtagRECT@@@Z
 *     ?Get@CFallbackBitmapSource@@SAJPEAPEAVCBitmapSource@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBitmapSource::Create(
        const struct CBitmapSource *this,
        const struct tagRECT *a2,
        const struct _MARGINS *a3,
        struct CBitmapSource **a4)
{
  LONG right; // eax
  LONG bottom; // ecx
  CBaseObject *SubBitmap; // rax
  struct CBitmapSource *v11; // rdi
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  LONG top; // edx
  LONG v16; // eax
  LONG v17; // eax
  struct CBitmapSource *v19; // [rsp+20h] [rbp-30h] BYREF
  struct IWICBitmapSource *v20; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v21[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v19 = 0LL;
  if ( a2->left < 0
    || a2->top < 0
    || (right = a2->right, right > *((_DWORD *)this + 32))
    || (bottom = a2->bottom, bottom > *((_DWORD *)this + 33))
    || right <= a2->left
    || bottom <= a2->top )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      144LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)0x88980701LL);
    return CFallbackBitmapSource::Get(a4);
  }
  else
  {
    SubBitmap = CBitmapSource::FindSubBitmap(this, a2);
    wil::com_ptr_t<CBitmapSource,wil::err_returncode_policy>::operator=(&v19, SubBitmap);
    v11 = v19;
    if ( !v19 )
    {
      v20 = 0LL;
      v12 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSource **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                             + 30)
                                                                          + 96LL))(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30),
              &v20);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 156LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
          (const char *)(unsigned int)v12);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
        return v13;
      }
      v21[0] = a2->left;
      top = a2->top;
      v21[1] = top;
      v16 = 0;
      if ( a2->right - v21[0] >= 0 )
      {
        v16 = a2->right - v21[0];
      }
      v21[2] = v16;
      v17 = 0;
      if ( a2->bottom - top >= 0 )
      {
        v17 = a2->bottom - top;
      }
      v21[3] = v17;
      v12 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _DWORD *))v20->lpVtbl[1].QueryInterface)(
              v20,
              *((_QWORD *)this + 5),
              v21);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 163LL;
        goto LABEL_18;
      }
      v19 = 0LL;
      v12 = CBitmapSource::CreateFromWicBitmapSource(v20, &v19);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 164LL;
        goto LABEL_18;
      }
      v11 = v19;
      CBitmapSource::AddSubBitmap(this, v19, a2);
      if ( a3 )
      {
        *(struct _MARGINS *)((char *)v11 + 136) = *a3;
      }
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
    }
    v19 = 0LL;
    *a4 = v11;
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
    return 0LL;
  }
}
