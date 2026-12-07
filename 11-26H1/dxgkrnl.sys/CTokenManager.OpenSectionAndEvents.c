/*
 * XREFs of ?OpenSectionAndEvents@CTokenManager@@UEAAJPEAPEAXPEA_K00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenEventForSynchonize@CTokenManager@@CAJPEAXPEAPEAX_N@Z
 */

int __fastcall CTokenManager::OpenSectionAndEvents(
        PVOID *this,
        void **Handle,
        unsigned __int64 *a3,
        void **a4,
        void **a5)
{
  int result; // eax

  *Handle = (void *)-1LL;
  *a3 = 0LL;
  *a4 = (void *)-1LL;
  *a5 = (void *)-1LL;
  result = ObOpenObjectByPointer(this[5], 0x40u, 0LL, 4u, MmSectionObjectType, 0, Handle);
  if ( result >= 0 )
  {
    *a3 = (unsigned __int64)this[7];
    result = CTokenManager::OpenEventForSynchonize(this[8], a4, 0);
    if ( result >= 0 )
    {
      return CTokenManager::OpenEventForSynchonize(this[9], a5, 1u);
    }
  }
  return result;
}
