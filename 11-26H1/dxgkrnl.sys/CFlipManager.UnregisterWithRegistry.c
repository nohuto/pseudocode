/*
 * XREFs of ?UnregisterWithRegistry@CFlipManager@@AEAAXXZ
 * Callers:
 *     ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 *     ?Delete@CFlipManager@@MEAAJPEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetSessionFlipManagerRegistry
 */

void __fastcall CFlipManager::UnregisterWithRegistry(CFlipManager *this)
{
  struct IFlipManagerRegistry *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( (int)DxgkGetSessionFlipManagerRegistry(&v2) >= 0 )
  {
    (*(void (__fastcall **)(struct IFlipManagerRegistry *, char *))(*(_QWORD *)v2 + 8LL))(v2, (char *)this + 344);
  }
}
