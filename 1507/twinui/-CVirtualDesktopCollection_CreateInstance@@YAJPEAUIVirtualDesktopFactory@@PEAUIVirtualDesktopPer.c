/*
 * XREFs of ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800F1210
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C6AD8 (-InternalRelease@-$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopCollection@@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Z @ 0x1800F12D8 (--$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtu.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopCollection_CreateInstance(
        struct IVirtualDesktopFactory *a1,
        struct IVirtualDesktopPersistence *a2,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v6; // eax
  int v7; // esi
  const GUID *v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  struct IVirtualDesktopFactory *v15; // [rsp+50h] [rbp+28h] BYREF
  struct IVirtualDesktopPersistence *v16; // [rsp+58h] [rbp+30h] BYREF
  char v17; // [rsp+60h] [rbp+38h] BYREF
  void *v18; // [rsp+68h] [rbp+40h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = a5;
  v18 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::InternalRelease((__int64 *)&v18);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopCollection,CVirtualDesktopCollection,IVirtualDesktopFactory * &,IVirtualDesktopPersistence * &,bool &>(
         &v18,
         &v15,
         &v16,
         &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 205LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)v11);
    goto LABEL_6;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_9fafa2cb_97de_4908_b655_97e28836140d, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = (__int64)v18;
    *v5 = v18;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v7 = 0;
  }
  else if ( InlineIsEqualGUID(v8, v8) )
  {
    v9 = (__int64)v18;
    v7 = 0;
    *v5 = v18;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 206LL;
    goto LABEL_11;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v7;
}
