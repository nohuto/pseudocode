/*
 * XREFs of ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z
 * Callers:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *a2)
{
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  void *v6; // rax
  __int64 i; // rdx
  struct _FILETIME *v9; // rcx
  unsigned int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 7) )
  {
    goto LABEL_6;
  }
  v4 = (unsigned int)(*((_DWORD *)this + 6) + 1);
  v5 = 8 * v4;
  if ( !is_mul_ok(v4, 8uLL) )
  {
    v5 = -1LL;
  }
  v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 7) = v6;
  if ( v6 )
  {
LABEL_6:
    for ( i = *((int *)this + 16); ; --i )
    {
      v9 = (struct _FILETIME *)*((_QWORD *)this + 7);
      if ( i <= 0 )
      {
        break;
      }
      v9[i] = v9[i - 1];
    }
    *v9 = *a2;
    v10 = *((_DWORD *)this + 16) + 1;
    if ( v10 >= *((_DWORD *)this + 6) )
    {
      v10 = *((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 16) = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
