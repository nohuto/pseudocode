/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Copy @ 0x18026DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800AEE34 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Copy(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // r8

  *a2 = off_1803F59B0;
  a2[1] = a1[1];
  a2[2] = 0LL;
  a2[3] = 0LL;
  v2 = a1[3];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  a2[2] = a1[2];
  a2[3] = a1[3];
  a2[4] = 0LL;
  a2[5] = 0LL;
  v3 = a1[5];
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  a2[4] = a1[4];
  a2[5] = a1[5];
  a2[6] = a1[6];
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(a2 + 6);
  return v4;
}
