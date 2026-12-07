/*
 * XREFs of MiBytesToMapSystemImage
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiSelectImageBase
 *     MiUnloadSystemImage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiBytesToMapSystemImage(unsigned __int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rdx
  unsigned __int64 result; // rax

  v1 = (a1 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( v1 < a1 )
  {
    return 0LL;
  }
  v2 = v1 + (unsigned int)(dword_140E36938 + dword_140E36934);
  if ( v2 < a1 )
  {
    return 0LL;
  }
  result = v2 + (unsigned int)(*(_DWORD *)&stru_140E2D510.WaitBlockFill11[72] << 12);
  if ( result < a1 )
  {
    return 0LL;
  }
  return result;
}
