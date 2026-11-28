/*
 * XREFs of ?Get@?$CWeakReference@VCScrollButtonContainer@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180399F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall WeakReference::CWeakReference<CScrollButtonContainer>::Get(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64, __int64); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v5 = (**v3)(*(_QWORD *)(a1 + 16), a2, a3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v5);
  return v6;
}
