/*
 * XREFs of ?OnItemPinned@CAppResolverProxy@@EEAAJPEBG@Z @ 0x1802842F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppResolverProxy::OnItemPinned(CAppResolverProxy *this, const unsigned __int16 *a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**((_QWORD **)this + 2) + 40LL))(
    *((_QWORD *)this + 2),
    a2,
    1LL);
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**((_QWORD **)this + 2) + 40LL))(
    *((_QWORD *)this + 2),
    a2,
    2LL);
  return 0LL;
}
