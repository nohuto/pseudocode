/*
 * XREFs of IommuHvGetConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     IommupGetSystemContext
 */

__int64 __fastcall IommuHvGetConfiguration(int a1, _DWORD *a2, _DWORD *a3, struct _KLOCK_ENTRIES *a4)
{
  _KTHREAD *SystemContext; // rax

  if ( IommupHvSvmEnabled )
  {
    *a2 = IommupHvPageRequestQueueCount;
    *a3 = IommupHvMaximumAsids;
    SystemContext = (_KTHREAD *)IommupGetSystemContext(a1, (__int64)a2, (__int64)a3, a4);
    a4->Thread = SystemContext;
    return SystemContext == 0LL ? 0xC000009A : 0;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
    a4->Thread = 0LL;
    return 3221225659LL;
  }
}
