/*
 * XREFs of ?_MoveGroup@CGroupRearrangeEngine@@AEAAJW4GROUP_MOVE_DIRECTION@1@@Z @ 0x1802F5D0C
 * Callers:
 *     ?NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F4B00 (-NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CGroupRearrangeEngine::_MoveGroup(_QWORD **a1, int a2)
{
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r15
  char v8; // r12
  __int64 *v9; // rbp
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*a1[3] + 48LL))(a1[3]);
  v6 = element_cast<CGridGroup>(v5);
  v7 = v6;
  if ( !v6 )
    return (unsigned int)v4;
  v11 = -1LL;
  v8 = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
      return (unsigned int)-2147418113;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, __int64 *))(*a1[4] + 200LL))(
           a1[4],
           *(_QWORD *)(v6 + 240),
           0LL,
           0LL,
           &v11);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(*a1[4] + 200LL))(a1[4], *(_QWORD *)(v6 + 240), 1LL);
    if ( v4 < 0 )
      goto LABEL_14;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _QWORD, __int64 *))(*a1[4] + 200LL))(
           a1[4],
           v11,
           1LL,
           0LL,
           &v11);
    if ( v4 == -2147483637 )
    {
      v8 = 1;
      v4 = 0;
    }
  }
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD *))(*a1[3] + 120LL))(a1[3]);
    v9 = &v11;
    if ( v8 )
      v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*a1[6] + 152LL))(a1[6], *(_QWORD *)(v7 + 240), v9);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[6] + 112LL))(a1[6], *(_QWORD *)(v7 + 240));
    return (unsigned int)v4;
  }
LABEL_14:
  if ( v4 == -2147483637 )
    return 0;
  return (unsigned int)v4;
}
