/*
 * XREFs of ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x1804B4FF4
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B4DE0 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18053B898 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SetTimeValueFromRegistryWithDefault(unsigned __int16 *a1, unsigned int a2, unsigned __int64 *a3)
{
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  SHRegGetDWORDWithDefault(
    (HKEY)a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
    a1,
    a2,
    &v7);
  v4 = 0;
  if ( is_mul_ok(v7, 0x989680uLL) )
  {
    *a3 = 10000000LL * v7;
  }
  else
  {
    *a3 = -1LL;
    v4 = -2147024362;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x50,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)0x80070216LL);
  }
  return v4;
}
