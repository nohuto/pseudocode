/*
 * XREFs of ?CloneVisualTree@CDWriteText@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDWriteText::CloneVisualTree(__int64 a1, CBaseObject **a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  CBaseObject *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v12);
  v6 = CDWriteText::Create(&v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      401LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v6);
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      CBaseObject::Release(v10);
    }
  }
  else
  {
    v8 = CDWriteText::InitializeVisualTreeClone(a1, (__int64)v12, a3);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *a2 = v12;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      402LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v12);
  }
  return v7;
}
