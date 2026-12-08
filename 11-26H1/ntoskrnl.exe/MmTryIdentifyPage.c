/*
 * XREFs of MmTryIdentifyPage
 * Callers:
 *     IopLiveDumpMirrorPhysicalMemoryCallback
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIdentifyPfn
 *     MiIsPageOnBadList
 *     MiIsPageSecured
 */

__int64 __fastcall MmTryIdentifyPage(unsigned __int64 a1, unsigned __int64 *a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rcx

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( a1 > qword_140E2DB60
    || (v5 = 48 * a1, v6 = 1, ((*(_QWORD *)(48 * a1 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0)
    || _interlockedbittestandset64((volatile signed __int32 *)(v5 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    v6 = 0;
  }
  else
  {
    if ( (*(_DWORD *)(v5 - 0x21FFFFFFFFE0LL) & 0x40000000) != 0
      || MiIsPageOnBadList(v5 - 0x220000000000LL)
      || (unsigned int)MiIsPageSecured(v7) )
    {
      v6 = 0;
    }
    else
    {
      MiIdentifyPfn(a1, 0LL, a2);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v5 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v6;
}
