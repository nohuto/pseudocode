/*
 * XREFs of ?GetAppSpaceImage@CSubtile@@UEAAJIPEAPEAUIAppSpaceImage@@@Z @ 0x180316940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSubtile::GetAppSpaceImage(CSubtile *this, unsigned int a2, struct IAppSpaceImage **a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IAppSpaceImage **); // rdi

  *a3 = 0LL;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 15) )
    return 2147483659LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppSpaceImage **))(*((_QWORD *)this + 14) + 8LL * a2);
  return (**v4)(v4, &GUID_a6cdaa8e_c849_4db8_a9b0_339e0c67154a, a3);
}
