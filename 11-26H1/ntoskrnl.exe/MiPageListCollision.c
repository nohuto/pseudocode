/*
 * XREFs of MiPageListCollision
 * Callers:
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkHugeRangeEx
 * Callees:
 *     MiStopPageAccessor
 *     MiZeroPageWorkMapping
 */

void __fastcall MiPageListCollision(ULONG_PTR a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rdx
  unsigned int v3; // ecx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = MiStopPageAccessor(a1, 1);
  v1[3] |= 1uLL;
  v2 = (_QWORD *)v1[4];
  if ( v2 )
  {
    v3 = *((_DWORD *)v1 + 16);
    if ( (*v2 & 1) != 0 )
    {
      _InterlockedOr(v4, 0);
      MiZeroPageWorkMapping(v3, (unsigned __int64)v2, 1);
    }
  }
}
