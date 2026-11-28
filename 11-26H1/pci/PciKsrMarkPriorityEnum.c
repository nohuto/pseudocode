/*
 * XREFs of PciKsrMarkPriorityEnum @ 0x1400862C8
 * Callers:
 *     PciKsrRestorePersistentContext @ 0x1400AF674 (PciKsrRestorePersistentContext.c)
 * Callees:
 *     PciKsrGetNextChildKsrData @ 0x1400250EC (PciKsrGetNextChildKsrData.c)
 */

void PciKsrMarkPriorityEnum()
{
  unsigned int v0; // ebx
  __int64 v1; // rax
  unsigned int i; // esi
  char *v3; // rcx
  char *v4; // rdi
  __int64 v5; // rax
  char *j; // rax
  __int16 v7; // cx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( (unsigned int)PciKsrRevision >= 5 )
  {
    for ( i = 0; i < PciKsrDataCount; ++i )
    {
      v3 = (char *)PciKsrData + 1004 * i;
      if ( (v3[26] || *((_DWORD *)v3 + 250)) && (v3[10] & 1) == 0 )
      {
        do
        {
          v4 = 0LL;
          v8 = *((_DWORD *)v3 + 1) & 0x1F;
          v5 = *((unsigned int *)v3 + 249);
          if ( (_DWORD)v5 != -1 )
            v4 = (char *)PciKsrData + 1004 * v5;
          for ( j = PciKsrGetNextChildKsrData(*(_DWORD *)v3, &v8, 0LL);
                j;
                j = PciKsrGetNextChildKsrData(*(_DWORD *)j, &v8, (__int64)j) )
          {
            v7 = *((_WORD *)j + 5);
            if ( (v7 & 4) != 0 )
              goto LABEL_16;
            *((_WORD *)j + 5) = v7 | 4;
          }
          v3 = v4;
        }
        while ( v4 );
      }
LABEL_16:
      ;
    }
  }
  else if ( PciKsrDataCount )
  {
    do
    {
      v1 = v0++;
      *((_WORD *)PciKsrData + 502 * v1 + 5) |= 4u;
    }
    while ( v0 < PciKsrDataCount );
  }
}
