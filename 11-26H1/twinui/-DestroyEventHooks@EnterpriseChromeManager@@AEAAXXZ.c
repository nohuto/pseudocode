/*
 * XREFs of ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801D5958
 * Callers:
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801D5710 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801D58B0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1801D59A8 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeManager::DestroyEventHooks(EnterpriseChromeManager *this)
{
  HWINEVENTHOOK *v1; // rbx
  HWINEVENTHOOK *v2; // rdi

  v1 = (HWINEVENTHOOK *)((char *)this + 344);
  v2 = (HWINEVENTHOOK *)((char *)this + 368);
  while ( v1 != v2 )
  {
    if ( *v1 )
    {
      UnhookWinEvent(*v1);
      *v1 = 0LL;
    }
    ++v1;
  }
}
