/*
 * XREFs of ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 * Callees:
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(CViewFilterFactory *this)
{
  bool v2; // bl
  __int64 v3; // rcx
  const unsigned __int16 *v4; // rdx
  HSTRING *v5; // rax
  unsigned int v7; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v8; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v7 = 0;
  v3 = *((_QWORD *)this + 1);
  if ( v3 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v7) >= 0 && v7 )
  {
    if ( v7 <= 1 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             0LL,
             &v8) >= 0 )
      {
        v5 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v4);
        v2 = Windows::Internal::operator!=(&v8, v5);
      }
      Windows::Internal::String::~String(&v8);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
