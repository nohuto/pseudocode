/*
 * XREFs of ?SetClientCount@CFSInterruptSource@@UEAAJK@Z @ 0x180252490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSInterruptSource::SetClientCount(CFSInterruptSource *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 4) == 1 && a2 > *((_DWORD *)this + 10) )
    *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = a2;
  return 0LL;
}
