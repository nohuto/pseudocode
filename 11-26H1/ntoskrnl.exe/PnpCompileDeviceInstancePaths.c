/*
 * XREFs of PnpCompileDeviceInstancePaths
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     memmove
 *     PnpAllocateCriticalMemory
 */

__int64 __fastcall PnpCompileDeviceInstancePaths(int a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int *v8; // rdx
  int v9; // r10d
  __int64 v10; // rcx
  __int64 v11; // r11
  __int64 v12; // rax
  __int64 v13; // r8
  _WORD *CriticalMemory; // rax
  _WORD *v15; // rsi
  unsigned int v16; // edi
  unsigned int v17; // ecx
  unsigned int *v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // r10
  __int64 v22; // r9
  unsigned int v23; // ebp
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rbx
  _WORD *v27; // rcx

  if ( !a2 )
  {
    __fastfail(5u);
  }
  v8 = *(unsigned int **)a2;
  v9 = 0;
  *a4 = 0LL;
  v10 = 0LL;
  while ( (unsigned int)v10 < *v8 && v8 )
  {
    v11 = 3 * v10;
    v10 = (unsigned int)(v10 + 1);
    v12 = *(_QWORD *)&v8[2 * v11 + 4];
    if ( v12 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(v12 + 312) + 40LL);
      if ( v13 )
      {
        if ( *(_QWORD *)(v13 + 48) && (!a3 || v8[2 * v11 + 6]) )
        {
          v9 += *(unsigned __int16 *)(v13 + 40) + 2;
        }
      }
    }
  }
  CriticalMemory = PnpAllocateCriticalMemory(a1, POOL_FLAG_PAGED, (unsigned int)(v9 + 2), 0x4B706E50u);
  *a4 = CriticalMemory;
  v15 = CriticalMemory;
  if ( CriticalMemory )
  {
    v16 = 0;
    v17 = 0;
    while ( *(_BYTE *)(a2 + 8) )
    {
      v18 = *(unsigned int **)a2;
      v19 = **(_DWORD **)a2;
      if ( v17 >= v19 )
      {
        break;
      }
      if ( !v18 )
      {
        break;
      }
      v20 = v19 - v17 - 1;
      if ( (unsigned int)v20 >= v19 )
      {
        break;
      }
      ++v17;
      v21 = 3 * v20;
      v22 = *(_QWORD *)&v18[6 * v20 + 4];
      v23 = v17;
      if ( v22 )
      {
        v24 = *(_QWORD *)(v22 + 312);
        v25 = *(_QWORD *)(v24 + 40);
        if ( v25 )
        {
          if ( *(_QWORD *)(v25 + 48) )
          {
            if ( !a3 || v18[2 * v21 + 6] )
            {
              v26 = *(_QWORD *)(v24 + 40);
              memmove(v15, *(const void **)(v26 + 48), *(unsigned __int16 *)(v25 + 40));
              v27 = &v15[(unsigned __int64)*(unsigned __int16 *)(v26 + 40) >> 1];
              *v27 = 0;
              v15 = v27 + 1;
            }
            v17 = v23;
          }
        }
      }
    }
    *v15 = 0;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v16;
}
