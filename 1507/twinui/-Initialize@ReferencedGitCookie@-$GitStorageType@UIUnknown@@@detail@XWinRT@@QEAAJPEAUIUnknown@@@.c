/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z @ 0x180269F98
 * Callers:
 *     ?Initialize@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z @ 0x180269E9C (-Initialize@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801E3438 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Initialize(
        Windows::Internal::Details::Git *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Windows::Internal::Details::Git::Acquire(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)qword_180730A48 + 24LL))(
             qword_180730A48,
             a2,
             &GUID_00000000_0000_0000_c000_000000000046,
             (__int64)a1 + 4);
  return result;
}
