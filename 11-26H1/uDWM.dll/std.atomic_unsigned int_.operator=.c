/*
 * XREFs of ??4?$atomic@I@std@@QEAAII@Z
 * Callers:
 *     ?set_strong@?$weak_ref@$00$00@impl@winrt@@QEAAXI@Z
 * Callees:
 *     ?store@?$_Atomic_storage@I$03@std@@QEAAXI@Z
 */

__int64 __fastcall std::atomic<unsigned int>::operator=(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d

  std::_Atomic_storage<unsigned int,4>::store(a1, a2);
  return v2;
}
