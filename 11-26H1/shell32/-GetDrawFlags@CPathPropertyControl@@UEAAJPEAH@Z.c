/*
 * XREFs of ?GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z @ 0x180161020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x180161070 (-GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CPathPropertyControl::GetDrawFlags(CPathPropertyControl *this, int *a2)
{
  int DrawFlags; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DrawFlags = CPropertyControlBase::GetDrawFlags(this, a2);
  v4 = DrawFlags;
  if ( DrawFlags >= 0 )
  {
    *a2 |= 0x18u;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (int)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)DrawFlags);
    return v4;
  }
}
