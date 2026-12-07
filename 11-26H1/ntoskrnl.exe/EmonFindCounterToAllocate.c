/*
 * XREFs of EmonFindCounterToAllocate
 * Callers:
 *     EmonAllocateCounter
 * Callees:
 *     <none>
 */

char __fastcall EmonFindCounterToAllocate(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v3; // bl
  __int64 v4; // r9
  unsigned __int64 v6; // rdx
  unsigned int v8; // edi
  int i; // r8d
  int v10; // r9d
  __int64 j; // rdx

  v3 = 0;
  LODWORD(v4) = 0;
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      v4 = *(unsigned __int8 *)(a2 + 308);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48 * v4 + 24) == 3 )
      {
        v6 = __readmsr(0x38Fu);
        if ( !_bittest64((const __int64 *)&v6, (unsigned __int8)(v4 + 32)) )
        {
LABEL_5:
          v3 = 1;
        }
      }
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 4);
    for ( i = v8 - 1; i >= 0; --i )
    {
      if ( i < v8 )
      {
        v10 = 0;
        for ( j = 0LL; (unsigned int)j <= *(_DWORD *)(a1 + 8); j = (unsigned int)(j + 1) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48 * j + 28) != 3 && ++v10 > (unsigned int)i )
          {
            goto LABEL_16;
          }
        }
      }
      LODWORD(j) = -1;
LABEL_16:
      LODWORD(v4) = j;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL * (int)j + 24) == 3 && (__readmsr((int)j + 390) & 0x4000FF) == 0 )
      {
        goto LABEL_5;
      }
    }
  }
  *a3 = v4;
  return v3;
}
