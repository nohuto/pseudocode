/*
 * XREFs of ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1804B493C
 * Callers:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4B6C (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x1804B4CC0 (-OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *a2)
{
  unsigned __int64 v4; // r8
  size_t v5; // rax
  void *v6; // rax
  __int64 result; // rax
  __int64 i; // rdx
  struct _FILETIME *v9; // rcx
  unsigned int v10; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 7) )
    goto LABEL_6;
  v4 = (unsigned int)(*((_DWORD *)this + 6) + 1);
  v5 = 8 * v4;
  if ( !is_mul_ok(v4, 8uLL) )
    v5 = -1LL;
  v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 7) = v6;
  if ( v6 )
  {
LABEL_6:
    for ( i = *((int *)this + 16); ; --i )
    {
      v9 = (struct _FILETIME *)*((_QWORD *)this + 7);
      if ( i <= 0 )
        break;
      v9[i] = v9[i - 1];
    }
    *v9 = *a2;
    v10 = *((_DWORD *)this + 6);
    if ( *((_DWORD *)this + 16) + 1 < v10 )
      v10 = *((_DWORD *)this + 16) + 1;
    result = 0LL;
    *((_DWORD *)this + 16) = v10;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x109,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
