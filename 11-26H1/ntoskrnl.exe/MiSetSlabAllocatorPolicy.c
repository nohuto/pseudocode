/*
 * XREFs of MiSetSlabAllocatorPolicy
 * Callers:
 *     MiInitSystem
 *     MiMakePartitionActive
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiSetSlabAllocatorPolicy(__int64 a1)
{
  unsigned __int64 result; // rax

  if ( dword_140FC0264 != 1 )
  {
    result = (unsigned __int64)MiFlags >> 16;
    if ( (MiFlags & 0x10000) != 0 )
    {
      if ( !*(_DWORD *)(a1 + 21524) || (result = *(_QWORD *)(a1 + 22288), result >= 0xED800) || dword_140FC0264 == 2 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 4), 8u);
      }
    }
  }
  return result;
}
