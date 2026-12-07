/*
 * XREFs of ?Get@CFallbackBitmapSource@@SAJPEAPEAVCBitmapSource@@@Z
 * Callers:
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEBV1@AEBUtagRECT@@PEBU_MARGINS@@PEAPEAV1@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCBitmapSource@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFallbackBitmapSource::Get(struct CBitmapSource **a1)
{
  CBaseObject *v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CBitmapSource *v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = CFallbackBitmapSource::s_instance;
  if ( CFallbackBitmapSource::s_instance )
  {
    CBaseObject::AddRef(CFallbackBitmapSource::s_instance);
  }
  if ( !v2 )
  {
    v7 = 0LL;
    v3 = CBitmapSource::Create(1u, 1u, 1u, 1u, &dword_1801068D0, &v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        578LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
        (const char *)(unsigned int)v3);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v7);
      return v4;
    }
    v2 = v7;
    wil::com_ptr_t<CBitmapSource,wil::err_returncode_policy>::operator=(&CFallbackBitmapSource::s_instance, v7);
  }
  *a1 = v2;
  return 0LL;
}
