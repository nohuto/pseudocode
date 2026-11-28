/*
 * XREFs of IppDecrementHopLimit @ 0x1C01595BC
 * Callers:
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 * Callees:
 *     <none>
 */

char __fastcall IppDecrementHopLimit(__int64 a1, __int64 a2)
{
  __int64 **i; // rbx
  __int64 *v5; // rcx
  char *v6; // rax
  char *v7; // rdx
  char v8; // al
  char v9; // al

  for ( i = *(__int64 ***)(*(_QWORD *)(a1 + 8) + 8LL); ; i = (__int64 **)*i )
  {
    if ( !i )
      return 1;
    v5 = i[1];
    v6 = (*((_BYTE *)v5 + 10) & 5) != 0
       ? (char *)v5[3]
       : (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
    v7 = &v6[*((unsigned int *)i + 4)];
    if ( *(_DWORD *)(a2 + 24) )
      break;
    v8 = v7[8];
    if ( (unsigned __int8)v8 <= 1u )
      return 0;
    v7[8] = v8 - 1;
    if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
      *((_WORD *)v7 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v7 + 5) + 1) >> 16);
LABEL_11:
    ;
  }
  v9 = v7[7];
  if ( (unsigned __int8)v9 > 1u )
  {
    v7[7] = v9 - 1;
    goto LABEL_11;
  }
  return 0;
}
