/*
 * XREFs of NtfsSyncLinkShareAccessInternal @ 0x140200A30
 * Callers:
 *     NtfsCheckShareAccess @ 0x1401FA2A0 (NtfsCheckShareAccess.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncLinkShareAccessInternal(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  char v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx

  result = *(_QWORD *)(a1 + 192);
  v5 = *(_BYTE *)(result + 65) & 3;
  if ( v5 == 2 )
  {
    v7 = *(_QWORD **)(a2 + 48);
    v8 = (_QWORD *)(a2 + 48);
    while ( v7 != v8 )
    {
      result = *((unsigned int *)v7 - 13);
      if ( (result & 2) == 0 )
      {
        result = v7[17];
        if ( *(_BYTE *)(result + 65) == 1 )
        {
          if ( a3 )
          {
            *(_DWORD *)(a1 + 36) = *((_DWORD *)v7 - 5);
            *(_DWORD *)(a1 + 40) = *((_DWORD *)v7 - 4);
            result = *((unsigned int *)v7 - 3);
            *(_DWORD *)(a1 + 44) = result;
          }
          else
          {
            *((_DWORD *)v7 - 5) = *(_DWORD *)(a1 + 36);
            *((_DWORD *)v7 - 4) = *(_DWORD *)(a1 + 40);
            result = *(unsigned int *)(a1 + 44);
            *((_DWORD *)v7 - 3) = result;
          }
          return result;
        }
      }
      v7 = (_QWORD *)*v7;
    }
  }
  else if ( v5 == 1 )
  {
    result = *(_QWORD *)(a2 + 48);
    v6 = a2 + 48;
    while ( result != v6 )
    {
      if ( (*(_DWORD *)(result - 52) & 2) == 0 && *(_BYTE *)(*(_QWORD *)(result + 136) + 65LL) == 2 )
      {
        if ( a3 )
        {
          *(_DWORD *)(a1 + 36) = *(_DWORD *)(result - 20);
          *(_DWORD *)(a1 + 40) = *(_DWORD *)(result - 16);
          *(_DWORD *)(a1 + 44) = *(_DWORD *)(result - 12);
        }
        else
        {
          *(_DWORD *)(result - 20) = *(_DWORD *)(a1 + 36);
          *(_DWORD *)(result - 16) = *(_DWORD *)(a1 + 40);
          *(_DWORD *)(result - 12) = *(_DWORD *)(a1 + 44);
        }
        return result;
      }
      result = *(_QWORD *)result;
    }
  }
  return result;
}
