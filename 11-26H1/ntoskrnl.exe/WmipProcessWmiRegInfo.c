/*
 * XREFs of WmipProcessWmiRegInfo
 * Callers:
 *     WmipRegisterOrUpdateDS
 * Callees:
 *     WmipAddDataSource
 *     WmipUpdateDataSource
 */

__int64 __fastcall WmipProcessWmiRegInfo(__int64 a1, unsigned int *a2, unsigned int a3, char a4)
{
  int v8; // esi
  __int64 v9; // rdx
  unsigned __int16 *v10; // r9
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx
  int updated; // eax
  bool v14; // sf
  int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 result; // rax

  v8 = 0;
  while ( *a2 <= a3 )
  {
    v9 = a2[2];
    if ( (unsigned int)v9 > a3 || (v9 & 1) != 0 )
    {
      break;
    }
    if ( (_DWORD)v9 )
    {
      v10 = (unsigned __int16 *)((char *)a2 + v9);
      if ( (unsigned int)v9 + *(unsigned __int16 *)((char *)a2 + v9) > a3 )
      {
        break;
      }
    }
    else
    {
      v10 = 0LL;
    }
    v11 = a2[3];
    if ( (unsigned int)v11 > a3 || (v11 & 1) != 0 )
    {
      break;
    }
    if ( (_DWORD)v11 )
    {
      v12 = (unsigned __int16 *)((char *)a2 + v11);
      if ( (unsigned int)v11 + *(unsigned __int16 *)((char *)a2 + v11) > a3 )
      {
        break;
      }
    }
    else
    {
      v12 = 0LL;
    }
    if ( ((32 * a2[4]) | 0x18) > a3 )
    {
      break;
    }
    if ( a4 )
    {
      updated = WmipUpdateDataSource(a1, (__int64)a2, a3);
    }
    else
    {
      updated = WmipAddDataSource(a1, (__int64)a2, a3, v10, v12);
    }
    v14 = updated < 0;
    v15 = v8 + 1;
    v16 = updated;
    v17 = a2[1];
    if ( v14 )
    {
      v15 = v8;
    }
    v8 = v15;
    if ( (_DWORD)v17 )
    {
      if ( a3 >= (unsigned int)v17 )
      {
        a3 -= v17;
        if ( a3 >= 0x18 )
        {
          a2 = (unsigned int *)((char *)a2 + v17);
          if ( (unsigned int *)(((unsigned __int64)a2 + 7) & 0xFFFFFFFFFFFFFFF8uLL) == a2 )
          {
            continue;
          }
        }
      }
    }
    goto LABEL_17;
  }
  v16 = -1073741811;
LABEL_17:
  result = 0LL;
  if ( !v8 )
  {
    return v16;
  }
  return result;
}
