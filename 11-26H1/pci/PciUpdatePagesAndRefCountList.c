/*
 * XREFs of PciUpdatePagesAndRefCountList @ 0x140079A5C
 * Callers:
 *     PciUnmapDmaRanges @ 0x14006D330 (PciUnmapDmaRanges.c)
 *     PciMapDmaRanges @ 0x1400A8680 (PciMapDmaRanges.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciUpdatePagesAndRefCountList(PVOID a1, char a2, _BYTE *a3)
{
  unsigned int v3; // ebx
  PVOID *v5; // rcx
  __int16 v7; // ax
  __int16 v8; // ax
  _QWORD *v9; // r8
  PVOID *v10; // rax
  _QWORD *Pool2; // rax
  _QWORD *v12; // rcx

  v3 = 0;
  *a3 = 0;
  v5 = (PVOID *)PciSubPageBarListHead;
  if ( PciSubPageBarListHead != &PciSubPageBarListHead )
    goto LABEL_4;
  if ( !a2 )
    return (unsigned int)-1073741823;
  while ( 1 )
  {
    if ( v5 == &PciSubPageBarListHead )
    {
      if ( a2 )
      {
        Pool2 = (_QWORD *)ExAllocatePool2(256LL, 32LL, 1114202960LL);
        if ( !Pool2 )
          return (unsigned int)-1073741670;
        Pool2[2] = a1;
        *((_WORD *)Pool2 + 12) = 1;
        v12 = PciSubPageBarListHead;
        if ( *((PVOID **)PciSubPageBarListHead + 1) == &PciSubPageBarListHead )
        {
          *Pool2 = PciSubPageBarListHead;
          Pool2[1] = &PciSubPageBarListHead;
          v12[1] = Pool2;
          PciSubPageBarListHead = Pool2;
          *a3 = 1;
          return v3;
        }
        goto LABEL_16;
      }
      return (unsigned int)-1073741823;
    }
LABEL_4:
    if ( v5[2] == a1 )
      break;
    v5 = (PVOID *)*v5;
  }
  v7 = *((_WORD *)v5 + 12);
  if ( !a2 )
  {
    v8 = v7 - 1;
    *((_WORD *)v5 + 12) = v8;
    if ( v8 )
      return v3;
    v9 = *v5;
    if ( *((PVOID **)*v5 + 1) == v5 )
    {
      v10 = (PVOID *)v5[1];
      if ( *v10 == v5 )
      {
        *a3 = 1;
        *v10 = v9;
        v9[1] = v10;
        ExFreePoolWithTag(v5, 0x42696350u);
        return v3;
      }
    }
LABEL_16:
    __fastfail(3u);
  }
  *((_WORD *)v5 + 12) = v7 + 1;
  return v3;
}
