/*
 * XREFs of ?Dismiss@CQuickAccess@@UEAAJXZ @ 0x180438EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CQuickAccess::Dismiss(CQuickAccess *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 328LL))(*((_QWORD *)this + 7));
  else
    return 1LL;
}
