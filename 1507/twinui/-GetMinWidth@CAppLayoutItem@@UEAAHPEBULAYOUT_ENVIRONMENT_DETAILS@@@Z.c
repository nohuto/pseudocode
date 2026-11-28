/*
 * XREFs of ?GetMinWidth@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180575300
 * Callers:
 *     ?GetMinWidth@CAppLayoutItem@@W7EAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180160FA0 (-GetMinWidth@CAppLayoutItem@@W7EAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutItem::GetMinWidth(CAppLayoutItem *this, const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  int v2; // r10d
  unsigned int v4; // ebp
  __int64 v5; // rdi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  int v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+4Ch] [rbp+14h]

  v2 = *((_DWORD *)a2 + 4);
  v4 = 500 * v2 / 100 + 2 * (v2 / 100);
  if ( *((_DWORD *)this + 6) == 1 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v5 = (unsigned int)MulDiv(96, v2, 100);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**((_QWORD **)this + 4) + 264LL))(
           *((_QWORD *)this + 4),
           v5,
           &v9,
           &v11);
    if ( v6 >= 0 )
      return v9;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9C,
        (__int64)"shell\\twinui\\applayout\\lib\\applayoutitem.cpp",
        (const char *)(unsigned int)v6);
  }
  return v4;
}
