/*
 * XREFs of ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180521F0C
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180521914 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180521FE8 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180421D44 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1804237A4 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

char __fastcall CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(CViewFilterFactory *this)
{
  __int64 v1; // rdi
  bool v2; // si
  __int64 v4; // rdi
  const unsigned __int16 *v5; // rdx
  HSTRING *v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v9; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v8) >= 0 && v8 )
  {
    if ( v8 <= 1 )
    {
      v4 = *((_QWORD *)this + 1);
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v4 + 48LL))(v4, 0LL, &v9) >= 0 )
      {
        v6 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v5);
        v2 = Windows::Internal::operator!=(&v9, v6);
      }
      Windows::Internal::String::~String(&v9);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
