/*
 * XREFs of ?IsStreamUTF8@@YAHPEAUIStream@@@Z @ 0x1802B09D0
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x1802B0810 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsTextUTF8@@YAHPEBDH@Z @ 0x1802B0A8C (-IsTextUTF8@@YAHPEBDH@Z.c)
 */

__int64 __fastcall IsStreamUTF8(struct IStream *a1)
{
  unsigned int v2; // esi
  char *v3; // rbp
  int v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x1000);
  if ( v3 )
  {
    if ( ((int (__fastcall *)(struct IStream *, char *, __int64, int *))a1->lpVtbl->Read)(a1, v3, 4096LL, &v5) >= 0 )
      v2 = IsTextUTF8(v3, v5);
    ((void (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL);
    CZeroInitNew::operator delete(v3);
  }
  return v2;
}
