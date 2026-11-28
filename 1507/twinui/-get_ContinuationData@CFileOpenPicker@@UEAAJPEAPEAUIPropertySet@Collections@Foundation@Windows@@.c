/*
 * XREFs of ?get_ContinuationData@CFileOpenPicker@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18040E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CI@@StringReference@Internal@Windows@@QEAA@AEAY0CI@$$CBG@Z @ 0x1803F7BF8 (--$-0$0CI@@StringReference@Internal@Windows@@QEAA@AEAY0CI@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileOpenPicker::get_ContinuationData(
        CFileOpenPicker *this,
        struct Windows::Foundation::Collections::IPropertySet **a2)
{
  const unsigned __int16 (*v3)[40]; // rdx
  HSTRING *v4; // rax
  volatile int *v5; // rdx
  int v6; // ebx
  CActionCenterExperienceManager *v8[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF

  v8[1] = (CActionCenterExperienceManager *)-2LL;
  *a2 = 0LL;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v8, (volatile int *)a2);
  v4 = Windows::Internal::StringReference::StringReference(&string, v3);
  v6 = RoActivateInstance(*v4, v8);
  if ( v6 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v8[0])(
           v8[0],
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           a2);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v8, v5);
  return (unsigned int)v6;
}
