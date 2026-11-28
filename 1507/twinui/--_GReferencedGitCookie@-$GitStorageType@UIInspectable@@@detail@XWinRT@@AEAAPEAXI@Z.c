/*
 * XREFs of ??_GReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@AEAAPEAXI@Z @ 0x180268C9C
 * Callers:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_DWORD *__fastcall XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::`scalar deleting destructor'(
        _DWORD *a1)
{
  unsigned int v1; // ebp

  v1 = a1[1];
  if ( v1 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180730A48 + 32LL))(qword_180730A48, v1);
  operator delete(a1);
  return a1;
}
