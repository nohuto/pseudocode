/*
 * XREFs of ?Paint@CThumbnailControlHost@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1803D5650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CThumbnailControlHost::Paint(
        __int64 **this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  __int64 *v7; // rdi
  __int64 v8; // rdi
  _BOOL8 IsRTL; // rbx
  struct tagRECT v10; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)this, a2, a3, a4, a5, &v10);
  v7 = this[24];
  if ( v7 )
  {
    v8 = *v7;
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
    (*(void (__fastcall **)(__int64 *, HDC, struct tagRECT *, _BOOL8))(v8 + 64))(this[24], a2, &v10, IsRTL);
  }
}
