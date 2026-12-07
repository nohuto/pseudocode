/*
 * XREFs of SelectPreferredIdleState
 * Callers:
 *     AcpiCStatePreselect
 *     PepIdlePreselect
 * Callees:
 *     <none>
 */

__int64 __fastcall SelectPreferredIdleState(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  __int64 result; // rax
  unsigned int v6; // edi
  unsigned int v7; // r11d
  __int64 v8; // rbx
  unsigned int v9; // r8d
  char v10; // dl
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx

  v4 = *(_DWORD *)(a2 + 32);
  if ( v4 == -1 )
  {
    if ( *(_BYTE *)(a2 + 42) )
    {
      v10 = 1;
      v9 = *(unsigned __int8 *)(a1 + 20) - 1;
      v7 = *(unsigned __int8 *)(v9 + a1 + 21);
    }
    else
    {
      v11 = *(unsigned __int8 *)(a2 + 41);
      if ( (_BYTE)v11 && (v12 = *(unsigned __int8 *)(a2 + 40), (_BYTE)v12) )
      {
        v10 = 0;
        v13 = *(_QWORD *)a2 - *(_QWORD *)(a1 + 32);
        v9 = *(_DWORD *)(a1 + 16);
        if ( v13 >= *(unsigned int *)(a2 + 36) )
        {
          v14 = *(_QWORD *)(a2 + 8) - *(_QWORD *)(a1 + 24);
          if ( v14 < (unsigned int)(v13 * v11 / 0x64) && v9 )
          {
            --v9;
          }
          else
          {
            v15 = (v13 * v12 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
            if ( v14 >= (unsigned int)((v15 + ((v13 * v12 - v15) >> 1)) >> 6) )
            {
              v9 += v9 + 1 < *(unsigned __int8 *)(a1 + 20);
            }
          }
          v10 = 1;
        }
        result = v9;
        v7 = *(unsigned __int8 *)(v9 + a1 + 21);
      }
      else
      {
        v10 = 1;
        v9 = *(unsigned __int8 *)(a1 + 20) - 1;
        v7 = *(_DWORD *)(a1 + 48) - 1;
      }
    }
  }
  else
  {
    result = *(unsigned int *)(a1 + 48);
    v6 = *(unsigned __int8 *)(a1 + 20);
    v7 = result - 1;
    if ( v4 < (unsigned int)result )
    {
      v7 = *(_DWORD *)(a2 + 32);
    }
    v8 = 0LL;
    v9 = 0;
    v10 = 1;
    if ( (_BYTE)v6 )
    {
      do
      {
        if ( (_DWORD)v8 && *(unsigned __int8 *)(a1 + v8 + 21) <= v7 )
        {
          v9 = v8;
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < v6 );
    }
  }
  *(_DWORD *)(a1 + 12) = v7;
  *(_DWORD *)(a1 + 16) = v9;
  if ( v10 )
  {
    *(_QWORD *)(a1 + 32) = *(_QWORD *)a2;
    result = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 24) = result;
  }
  return result;
}
