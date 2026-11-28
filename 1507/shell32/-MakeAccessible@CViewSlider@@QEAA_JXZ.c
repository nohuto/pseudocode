/*
 * XREFs of ?MakeAccessible@CViewSlider@@QEAA_JXZ @ 0x18039F904
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A00C4 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CViewSlider::MakeAccessible(CViewSlider *this)
{
  __int64 result; // rax
  LPVOID *ppv; // rdi
  __int64 *v4; // rdi
  __int64 v5; // rax
  GUID v6; // [rsp+30h] [rbp-228h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-218h] BYREF

  LODWORD(result) = 0;
  ppv = (LPVOID *)((char *)this + 272);
  if ( !*((_QWORD *)this + 34) )
  {
    LODWORD(result) = LoadStringW(g_hinst, 0x79B7u, Buffer, 256);
    if ( (int)result >= 0 )
    {
      LODWORD(result) = CoCreateInstance(
                          &CLSID_AccPropServices,
                          0LL,
                          0x15u,
                          &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
                          ppv);
      if ( (int)result >= 0 )
      {
        v4 = (__int64 *)*ppv;
        v5 = *v4;
        v6 = PROPID_ACC_VALUEMAP;
        LODWORD(result) = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, GUID *, WCHAR *))(v5 + 56))(
                            v4,
                            *((_QWORD *)this + 7),
                            4294967292LL,
                            0LL,
                            &v6,
                            Buffer);
      }
    }
  }
  return (int)result;
}
