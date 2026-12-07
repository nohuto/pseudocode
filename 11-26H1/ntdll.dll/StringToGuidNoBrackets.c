/*
 * XREFs of StringToGuidNoBrackets
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 * Callees:
 *     <none>
 */

__int64 __fastcall StringToGuidNoBrackets(unsigned __int16 *a1, __int64 a2)
{
  unsigned int v3; // edx
  __int64 v4; // r10
  __int64 v5; // r8
  int v6; // eax
  int v7; // ecx
  int v8; // r8d
  unsigned __int64 v9; // rcx
  char v10; // al
  __int64 v12; // rax

  v3 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v4 = *((_QWORD *)a1 + 1);
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)(v4 + 2 * v5) );
  if ( (_DWORD)v5 != 36 || *a1 >> 1 < 0x24u )
  {
    return 3221225485LL;
  }
  *(_OWORD *)a2 = 0LL;
  while ( v3 < 0x24 )
  {
    if ( v3 <= 0x17 && (v6 = 8659200, _bittest(&v6, v3)) )
    {
      if ( *(_WORD *)(v4 + 2LL * v3) != 45 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v7 = *(unsigned __int16 *)(v4 + 2LL * v3);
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
      if ( v3 < 8 )
      {
        *(_DWORD *)a2 = v8 + 16 * *(_DWORD *)a2;
      }
      else if ( v3 < 0xD )
      {
        *(_WORD *)(a2 + 4) = v8 + 16 * *(_WORD *)(a2 + 4);
      }
      else if ( v3 < 0x12 )
      {
        *(_WORD *)(a2 + 6) = v8 + 16 * *(_WORD *)(a2 + 6);
      }
      else
      {
        if ( v3 >= 0x17 )
        {
          v12 = ((v3 - 24) >> 1) + 2;
          v9 = (unsigned int)v12;
          v10 = *(_BYTE *)(a2 + v12 + 8);
        }
        else
        {
          v9 = (unsigned __int64)(v3 - 19) >> 1;
          v10 = *(_BYTE *)(a2 + v9 + 8);
        }
        *(_BYTE *)(a2 + v9 + 8) = v8 + 16 * v10;
      }
    }
    ++v3;
  }
  return 0LL;
}
