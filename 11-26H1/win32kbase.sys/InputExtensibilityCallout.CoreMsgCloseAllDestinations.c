/*
 * XREFs of ?CoreMsgCloseAllDestinations@InputExtensibilityCallout@@AEAAXXZ
 * Callers:
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall InputExtensibilityCallout::CoreMsgCloseAllDestinations(InputExtensibilityCallout *this)
{
  struct W32_PUSH_LOCK *v1; // rbx
  HANDLE *v3; // rdi
  HANDLE *v4; // rsi

  v1 = (InputExtensibilityCallout *)((char *)this + 8);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1);
  v3 = (HANDLE *)((char *)this + 24);
  v4 = v3 + 115;
  while ( v3 != v4 )
  {
    if ( *v3 )
    {
      ZwClose(*v3);
      *v3 = 0LL;
    }
    v3 += 5;
  }
  W32ReleasePushLockExclusiveEx(v1);
}
