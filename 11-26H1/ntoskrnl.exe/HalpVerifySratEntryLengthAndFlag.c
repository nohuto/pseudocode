/*
 * XREFs of HalpVerifySratEntryLengthAndFlag
 * Callers:
 *     HalpGetNumaProcMemoryCount
 *     HalpNumaInitializeStaticConfiguration
 * Callees:
 *     <none>
 */

char __fastcall HalpVerifySratEntryLengthAndFlag(unsigned __int8 *a1, char a2)
{
  char v3; // r10
  int v5; // eax
  unsigned int v6; // ecx

  v3 = 1;
  if ( *a1 )
  {
    if ( *a1 == 1 )
    {
      if ( (a1[28] & 1) == 0 || !*((_QWORD *)a1 + 2) )
      {
        return 0;
      }
      v6 = 40;
      goto LABEL_19;
    }
    if ( *a1 != 2 )
    {
      if ( *a1 == 3 )
      {
        v5 = *(_DWORD *)(a1 + 10);
        v6 = 18;
      }
      else
      {
        if ( *a1 == 4 )
        {
          v6 = 12;
          goto LABEL_19;
        }
        if ( (unsigned int)*a1 - 5 >= 2 )
        {
          return 0;
        }
        v5 = *((_DWORD *)a1 + 6);
        v6 = 32;
      }
      goto LABEL_18;
    }
    v5 = *((_DWORD *)a1 + 3);
    if ( a2 )
    {
      v6 = 24;
      goto LABEL_18;
    }
  }
  else
  {
    v5 = *((_DWORD *)a1 + 1);
  }
  v6 = 16;
LABEL_18:
  if ( (v5 & 1) == 0 )
  {
    return 0;
  }
LABEL_19:
  if ( a1[1] < v6 )
  {
    return 0;
  }
  return v3;
}
