/*
 * XREFs of ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180032C80
 * Callers:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?ReAlloc@GlobalHeap@Common@@SAJPEAX_KPEAPEAX@Z @ 0x180032C30 (-ReAlloc@GlobalHeap@Common@@SAJPEAX_KPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ReservedForLocalUse::GetHeap(ReservedForLocalUse *this)
{
  PVOID result; // rax

  result = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    result = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = result;
  }
  return result;
}
