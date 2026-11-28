/*
 * XREFs of NtfsRemoveShareAccess @ 0x1401661A0
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRemoveShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r9
  int v7; // eax
  __int64 result; // rax
  char v9; // cl
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  int v13; // eax
  _QWORD *v14; // rdx

  v4 = 0LL;
  v6 = 0LL;
  if ( (a2 & 3) != 0 && (a2 & 1) != 0 )
  {
    if ( a4 )
      goto LABEL_3;
    if ( *(_WORD *)(a3 + 264) )
      goto LABEL_22;
    v13 = *(_DWORD *)(a3 + 256);
    if ( v13 == 128 )
      goto LABEL_25;
    if ( v13 )
    {
LABEL_22:
      if ( *(_DWORD *)(a3 + 256) != 160 )
        goto LABEL_5;
    }
    else if ( (*(_DWORD *)(a3 + 200) & 0x10) == 0 )
    {
      goto LABEL_5;
    }
LABEL_25:
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
    return IoRemoveLinkShareAccessEx(a1, a3 + 228, 0LL, 0LL);
  }
  if ( a4 )
  {
LABEL_3:
    v4 = a4 + 36;
    if ( *(_WORD *)(a3 + 264) )
      goto LABEL_9;
    v7 = *(_DWORD *)(a3 + 256);
    if ( v7 == 128 )
      goto LABEL_5;
    if ( v7 )
    {
LABEL_9:
      if ( *(_DWORD *)(a3 + 256) == 160 )
        goto LABEL_5;
    }
    else if ( (*(_DWORD *)(a3 + 200) & 0x10) != 0 )
    {
      goto LABEL_5;
    }
    v6 = 128LL;
  }
LABEL_5:
  result = IoRemoveLinkShareAccessEx(a1, a3 + 228, v4, v6);
  if ( v4 )
  {
    result = *(_QWORD *)(a4 + 192);
    v9 = *(_BYTE *)(result + 65) & 3;
    if ( v9 == 2 || v9 == 1 )
    {
      v10 = *(_QWORD *)(a4 + 48);
      if ( v9 == 2 )
      {
        v11 = *(_QWORD **)(v10 + 48);
        v14 = (_QWORD *)(v10 + 48);
        while ( v11 != v14 )
        {
          result = *((unsigned int *)v11 - 13);
          if ( (result & 2) == 0 )
          {
            result = v11[17];
            if ( *(_BYTE *)(result + 65) == 1 )
            {
LABEL_31:
              *((_DWORD *)v11 - 5) = *(_DWORD *)(a4 + 36);
              *((_DWORD *)v11 - 4) = *(_DWORD *)(a4 + 40);
              result = *(unsigned int *)(a4 + 44);
              *((_DWORD *)v11 - 3) = result;
              return result;
            }
          }
          v11 = (_QWORD *)*v11;
        }
      }
      else
      {
        v11 = *(_QWORD **)(v10 + 48);
        v12 = (_QWORD *)(v10 + 48);
        while ( v11 != v12 )
        {
          result = *((unsigned int *)v11 - 13);
          if ( (result & 2) == 0 )
          {
            result = v11[17];
            if ( *(_BYTE *)(result + 65) == 2 )
              goto LABEL_31;
          }
          v11 = (_QWORD *)*v11;
        }
      }
    }
  }
  return result;
}
