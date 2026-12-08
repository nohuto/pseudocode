/*
 * XREFs of ??4resume_apartment_context@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::resume_apartment_context::operator=(__int64 a1, HSTRING_HEADER *a2)
{
  PVOID Reserved1; // rax
  int v5; // eax

  if ( (HSTRING_HEADER *)a1 != a2 )
  {
    if ( *(_QWORD *)a1 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1);
    }
    Reserved1 = a2->Reserved.Reserved1;
    a2->Reserved.Reserved1 = 0LL;
    *(_QWORD *)a1 = Reserved1;
  }
  v5 = *(_DWORD *)&a2->Reserved.Reserved2[8];
  *(_DWORD *)&a2->Reserved.Reserved2[8] = -1;
  *(_DWORD *)(a1 + 8) = v5;
  return a1;
}
