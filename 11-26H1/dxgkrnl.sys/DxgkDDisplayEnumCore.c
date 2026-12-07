/*
 * XREFs of ?DxgkDDisplayEnumCore@@YAJPEAU_D3DKMT_DDISPLAY_ENUM2@@@Z
 * Callers:
 *     ?DxgkDDisplayEnumCoreTranslate@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?DxgkDDisplayEnumInternal@@YAJPEAU_D3DKMT_DDISPLAY_ENUM2@@D@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 */

__int64 __fastcall DxgkDDisplayEnumCore(struct _D3DKMT_DDISPLAY_ENUM2 *a1)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v2; // rax
  struct DXGGLOBAL *v3; // rax
  int *v5; // [rsp+20h] [rbp-20h] BYREF
  struct _D3DKMT_DDISPLAY_ENUM2 **v6; // [rsp+28h] [rbp-18h]
  unsigned int *v7; // [rsp+30h] [rbp-10h]
  struct _D3DKMT_DDISPLAY_ENUM2 *v8; // [rsp+50h] [rbp+10h] BYREF
  int v9; // [rsp+58h] [rbp+18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+20h] BYREF

  v8 = a1;
  v9 = 0;
  v10 = 0;
  Global = DXGGLOBAL::GetGlobal();
  v5 = &v9;
  v6 = &v8;
  v7 = &v10;
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)Global,
    (__int64 (__fastcall *)(_QWORD *, __int64))lambda_28a548c3cef59bc16f2e75f291da39e4_::_lambda_invoker_cdecl_,
    (__int64)&v5,
    4);
  v2 = DXGGLOBAL::GetGlobal();
  v5 = &v9;
  v6 = &v8;
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)v2,
    (__int64 (__fastcall *)(_QWORD *, __int64))lambda_bd52311aabe3d7b2f8c50a4425ca1dc5_::_lambda_invoker_cdecl_,
    (__int64)&v5,
    3);
  v3 = DXGGLOBAL::GetGlobal();
  v5 = &v9;
  v6 = &v8;
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)v3,
    (__int64 (__fastcall *)(_QWORD *, __int64))lambda_bd52311aabe3d7b2f8c50a4425ca1dc5_::_lambda_invoker_cdecl_,
    (__int64)&v5,
    5);
  *((_DWORD *)v8 + 1) = v9;
  *((_DWORD *)v8 + 6) = v10;
  if ( *((_DWORD *)v8 + 2) < *((_DWORD *)v8 + 1) )
  {
    return 3221225507LL;
  }
  else
  {
    return *((_DWORD *)v8 + 7) < v10 ? 0xC0000023 : 0;
  }
}
