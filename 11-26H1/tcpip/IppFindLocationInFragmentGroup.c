/*
 * XREFs of IppFindLocationInFragmentGroup @ 0x14019874C
 * Callers:
 *     IppCreateAndInsertFragmentIntoGroup @ 0x140198420 (IppCreateAndInsertFragmentIntoGroup.c)
 * Callees:
 *     IppReassemblyFindLocation @ 0x14010DEB8 (IppReassemblyFindLocation.c)
 */

__int64 __fastcall IppFindLocationInFragmentGroup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        KIRQL NewIrql,
        _QWORD *a7,
        _DWORD *a8)
{
  unsigned int v8; // r10d
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _QWORD *Location; // rax

  v8 = a3 + a4;
  v9 = *(_DWORD *)(a2 + 120);
  *a8 = 18;
  *a7 = 0LL;
  if ( a5 )
  {
    if ( v9 != -1 || *(unsigned __int16 *)(a2 + 84) > v8 || *(unsigned __int16 *)(a2 + 86) > v8 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
      *a8 = 10;
      return (unsigned int)-1073741285;
    }
  }
  else if ( v9 != -1 && v9 < v8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    *a8 = 11;
    return (unsigned int)-1073741285;
  }
  v10 = 0;
  Location = IppReassemblyFindLocation(a1, a2, a3, a4, NewIrql, a8);
  *a7 = Location;
  if ( !Location )
    return (unsigned int)-1073741285;
  return v10;
}
