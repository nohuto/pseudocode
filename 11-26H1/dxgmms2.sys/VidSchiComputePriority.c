/*
 * XREFs of VidSchiComputePriority
 * Callers:
 *     VidSchSetPriorityContext
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiComputePriority(__int64 a1, int a2, int a3, char a4, int a5, _DWORD *a6)
{
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // rbp
  unsigned int v10; // eax
  int v12; // r14d
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  char v16; // cl

  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL);
  if ( (*(_DWORD *)(v7 + 2824) & 4) == 0 )
  {
    v8 = 7;
    if ( a2 <= 7 )
    {
      v8 = a2;
      if ( a2 < -7 )
      {
        v8 = -7;
      }
    }
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL);
    v10 = dword_14007DB1C[15 * *(int *)(v9 + 24) + v8];
    *a6 = v10;
    if ( v10 >= 0x1E
      && !a3
      && !*(_BYTE *)(v9 + 2633)
      && (*(_DWORD *)(*(_QWORD *)(v9 + 8) + 408LL) & 2) == 0
      && !SeSinglePrivilegeCheck((LUID)14LL, 1) )
    {
      return 3221225506LL;
    }
    v12 = a4 & 1;
    if ( (v12 || !a5) && (*(_DWORD *)(v7 + 2824) & 0x200) != 0 && *a6 < 0x10u )
    {
      *a6 = 16;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(v9 + 32) + 8LL * *(unsigned int *)(v7 + 4));
    if ( *(_BYTE *)(v13 + 5) )
    {
      v14 = *(_DWORD *)(v7 + 216);
    }
    else
    {
      if ( !*(_BYTE *)(v13 + 4) )
      {
        if ( *(_BYTE *)(v7 + 7080) )
        {
          if ( !*(_BYTE *)(v9 + 2632) )
          {
            v15 = *(_QWORD *)(v9 + 8);
            if ( v15 )
            {
              if ( (*(_DWORD *)(v15 + 408) & 2) == 0 && !v12 && a5 )
              {
                *a6 = 8;
              }
            }
          }
        }
        goto LABEL_29;
      }
      v14 = *(_DWORD *)(v7 + 220);
    }
    *a6 = v14;
LABEL_29:
    v16 = *(_BYTE *)(v7 + 7080);
    if ( *(_BYTE *)(v7 + 7085) )
    {
      v16 = 1;
    }
    if ( (*(_BYTE *)(v7 + 7086) || v16) && v8 == -7 )
    {
      *a6 = 0;
    }
    return 0LL;
  }
  *a6 = KeQueryPriorityThread(KeGetCurrentThread());
  return 0LL;
}
