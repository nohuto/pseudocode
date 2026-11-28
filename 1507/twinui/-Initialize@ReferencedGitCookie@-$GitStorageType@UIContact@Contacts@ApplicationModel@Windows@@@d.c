/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C4494
 * Callers:
 *     ?Initialize@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C433C (-Initialize@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801E3438 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Initialize(
        Windows::Internal::Details::Git *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Windows::Internal::Details::Git::Acquire(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)qword_180730A48 + 24LL))(
             qword_180730A48,
             a2,
             &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
             (__int64)a1 + 4);
  return result;
}
