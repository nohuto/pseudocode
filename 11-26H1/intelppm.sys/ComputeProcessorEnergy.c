/*
 * XREFs of ComputeProcessorEnergy
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ComputeProcessorEnergy(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // r11
  int v7; // r8d
  char *v8; // rdi
  unsigned int v9; // r8d
  __int64 i; // rax
  unsigned int v11; // edx
  int v12; // r11d
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned __int64 result; // rax
  unsigned int v18; // r11d

  v5 = (unsigned __int64)a1 << 8;
  v7 = *(_DWORD *)((char *)&Globals + v5 + 1820);
  v8 = (char *)&Globals + v5;
  if ( (v7 & 1) != 0 )
  {
    v9 = (unsigned __int8)v7 >> 1;
    for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
    {
      v11 = *(_DWORD *)((char *)&Globals + 4 * i + v5 + 1824);
      if ( a4 < (unsigned __int8)v11 )
      {
        break;
      }
      if ( a4 == (unsigned __int8)v11 )
      {
        v15 = v11 >> 8;
        goto LABEL_12;
      }
    }
    if ( (_DWORD)i )
    {
      v12 = *(_DWORD *)&v8[4 * (unsigned int)(i - 1) + 1824] >> 8;
      if ( (_DWORD)i == v9 )
      {
        LODWORD(i) = i - 1;
      }
    }
    else
    {
      v18 = *(_DWORD *)&v8[4 * i + 1824];
      LODWORD(i) = 1;
      v12 = v18 >> 8;
    }
    v13 = *(_DWORD *)&v8[4 * (unsigned int)(i - 1) + 1824];
    v14 = *(_DWORD *)&v8[4 * (unsigned int)i + 1824];
    if ( (unsigned __int8)v13 >= (unsigned int)(unsigned __int8)v14 )
    {
      v15 = 0;
    }
    else
    {
      v15 = v12
          + (int)((a4 - (unsigned __int8)v13) * ((v14 >> 8) - (v13 >> 8)))
          / ((unsigned __int8)v14 - (unsigned __int8)v13);
    }
LABEL_12:
    v16 = 100LL;
  }
  else
  {
    v15 = *((_DWORD *)v8 + 454);
    v16 = a4;
  }
  result = 10 * a2 * v16 * (unsigned __int64)v15 / qword_140019C18;
  *a5 = result;
  return result;
}
