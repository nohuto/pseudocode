/*
 * XREFs of ?RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG0@Z @ 0x1801A5C28
 * Callers:
 *     ??$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFlightingRing@@AEAPEBG1@Z @ 0x1801A58CC (--$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBG@D.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingRing::RuntimeClassInitialize(
        SystemSettings::DataModel::CFlightingRing *this,
        size_t *a2,
        size_t *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 16,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 14LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightingring.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 40,
         a3,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 15LL;
    goto LABEL_5;
  }
  return v6;
}
