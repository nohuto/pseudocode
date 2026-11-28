/*
 * XREFs of ?GetAppSpaceText@CSubtile@@UEAAJIPEAPEAUIAppSpaceText@@@Z @ 0x1803169B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSubtile::GetAppSpaceText(CSubtile *this, unsigned int a2, struct IAppSpaceText **a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IAppSpaceText **); // rdi

  *a3 = 0LL;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 11) )
    return 2147483659LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppSpaceText **))(*((_QWORD *)this + 10) + 8LL * a2);
  return (**v4)(v4, &GUID_b813f900_4aab_11e0_9441_d8d3857e7f1b, a3);
}
