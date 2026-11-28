/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0@Z @ 0x1802339C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return (**(__int64 (__fastcall ***)(CPerUserGlobalMutex *, const unsigned __int16 *, const unsigned __int16 *, __int64))this)(
           this,
           a2,
           a3,
           0xFFFFFFFFLL);
}
