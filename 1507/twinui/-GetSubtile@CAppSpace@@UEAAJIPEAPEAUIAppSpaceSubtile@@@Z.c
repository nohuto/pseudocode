/*
 * XREFs of ?GetSubtile@CAppSpace@@UEAAJIPEAPEAUIAppSpaceSubtile@@@Z @ 0x180314D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpace::GetSubtile(CAppSpace *this, unsigned int a2, struct IAppSpaceSubtile **a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IAppSpaceSubtile **); // rdi

  *a3 = 0LL;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 9) )
    return 2147483659LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppSpaceSubtile **))(*((_QWORD *)this + 8) + 8LL * a2);
  return (**v4)(v4, &GUID_4c17377e_79c2_41a8_85fb_28178b3d560c, a3);
}
