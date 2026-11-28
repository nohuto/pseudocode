/*
 * XREFs of ?DoesTileThinkItsPinned@CAppResolverProxy@@EEAAJPEBGPEAH@Z @ 0x180283E80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppResolverProxy::DoesTileThinkItsPinned(
        CAppResolverProxy *this,
        const unsigned __int16 *a2,
        int *a3)
{
  *a3 = 1;
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, int *))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2,
           1LL,
           a3);
}
