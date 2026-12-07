/*
 * XREFs of StringToGuidNoBrackets
 * Callers:
 *     EtwpQueryPartitionRegistryInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall StringToGuidNoBrackets(unsigned __int16 *a1, __int64 a2)
{
  __int64 v3; // r10
  __int64 i; // rdx
  int v5; // eax
  int v7; // ecx
  int v8; // r8d
  unsigned __int64 v9; // rcx
  char v10; // al
  __int64 v11; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v3 = *((_QWORD *)a1 + 1);
  if ( !v3 || *a1 >> 1 != 36 )
  {
    return 3221225485LL;
  }
  *(_OWORD *)a2 = 0LL;
  for ( i = 0LL; (unsigned int)i < 0x24; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i <= 0x17 && (v5 = 8659200, _bittest(&v5, i)) )
    {
      if ( *(_WORD *)(v3 + 2 * i) != 45 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v7 = *(unsigned __int16 *)(v3 + 2 * i);
      if ( (unsigned __int16)(v7 - 48) > 9u )
      {
        if ( (unsigned __int16)(v7 - 97) > 5u )
        {
          if ( (unsigned __int16)(v7 - 65) > 5u )
          {
            return 3221225485LL;
          }
          v8 = v7 - 55;
        }
        else
        {
          v8 = v7 - 87;
        }
      }
      else
      {
        v8 = v7 - 48;
      }
      if ( (unsigned int)i >= 8 )
      {
        if ( (unsigned int)i >= 0xD )
        {
          if ( (unsigned int)i >= 0x12 )
          {
            if ( (unsigned int)i >= 0x17 )
            {
              v11 = ((unsigned int)(i - 24) >> 1) + 2;
              v9 = (unsigned int)v11;
              v10 = *(_BYTE *)(a2 + v11 + 8);
            }
            else
            {
              v9 = (unsigned __int64)(unsigned int)(i - 19) >> 1;
              v10 = *(_BYTE *)(a2 + v9 + 8);
            }
            *(_BYTE *)(a2 + v9 + 8) = v8 + 16 * v10;
          }
          else
          {
            *(_WORD *)(a2 + 6) = v8 + 16 * *(_WORD *)(a2 + 6);
          }
        }
        else
        {
          *(_WORD *)(a2 + 4) = v8 + 16 * *(_WORD *)(a2 + 4);
        }
      }
      else
      {
        *(_DWORD *)a2 = v8 + 16 * *(_DWORD *)a2;
      }
    }
  }
  return 0LL;
}
