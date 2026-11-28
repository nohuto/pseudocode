/*
 * XREFs of ?_IsAutomaticDetection@CProxyAutomaticDetection@DataModel@SystemSettings@@AEBA_NXZ @ 0x1800B36A0
 * Callers:
 *     ?GetValue@CProxyAutomaticDetection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B2DA0 (-GetValue@CProxyAutomaticDetection@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CProxyAutomaticDetection::_IsAutomaticDetection(
        SystemSettings::DataModel::CProxyAutomaticDetection *this)
{
  bool v2; // bl
  _WORD *v3; // rax
  bool v4; // zf
  _DWORD *v5; // rax
  void *v6; // rdi
  int Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h]
  _DWORD *v11; // [rsp+40h] [rbp-10h]
  DWORD dwBufferLength; // [rsp+70h] [rbp+20h] BYREF
  _DWORD *v13; // [rsp+78h] [rbp+28h]

  v2 = 0;
  memset_0(&Buffer, 0, 0x20uLL);
  v3 = (_WORD *)*((_QWORD *)this + 23);
  if ( !v3 || (v4 = *v3 == 0, v9 = *((_QWORD *)this + 23), v4) )
    v9 = 0LL;
  Buffer = 32;
  v10 = 1;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v13 = v5;
  v11 = v5;
  if ( v5 )
  {
    dwBufferLength = 32;
    *v5 = 10;
    if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, &dwBufferLength) )
      v2 = (v11[2] & 8) != 0;
    else
      GetLastError();
  }
  v13 = 0LL;
  operator delete(v6);
  return v2;
}
