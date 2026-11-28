/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801E5884
 * Callers:
 *     ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801E5760 (-Initialize@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageIte.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801E3438 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Initialize(
        Windows::Internal::Details::Git *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Windows::Internal::Details::Git::Acquire(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)qword_180730A48 + 24LL))(
             qword_180730A48,
             a2,
             &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
             (__int64)a1 + 4);
  return result;
}
