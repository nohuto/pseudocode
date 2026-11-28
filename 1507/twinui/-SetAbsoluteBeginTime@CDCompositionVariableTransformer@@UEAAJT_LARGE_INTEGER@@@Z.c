/*
 * XREFs of ?SetAbsoluteBeginTime@CDCompositionVariableTransformer@@UEAAJT_LARGE_INTEGER@@@Z @ 0x1802468A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::SetAbsoluteBeginTime(
        CDCompositionVariableTransformer *this,
        union _LARGE_INTEGER a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      (const char *)(unsigned int)v2);
  return v3;
}
