/*
 * XREFs of WmipProbeWnodeMethodItem
 * Callers:
 *     WmipIoControl
 * Callees:
 *     <none>
 */

__int64 __fastcall WmipProbeWnodeMethodItem(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r10
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  int v10; // eax

  v3 = a2;
  if ( a2 < 0x44 )
  {
    return 3221225473LL;
  }
  v6 = (unsigned int)a1[15];
  v7 = (unsigned int)a1[12];
  if ( (_DWORD)v7 )
  {
    if ( (unsigned int)v7 < 0x44 )
    {
      return 3221225473LL;
    }
    if ( ((v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != v7 )
    {
      return 3221225473LL;
    }
    if ( v7 > v3 - 2 )
    {
      return 3221225473LL;
    }
    v8 = v7 + *(unsigned __int16 *)((char *)a1 + v7) + 2;
    if ( v8 < (unsigned int)v7 || v8 > (unsigned int)v3 || v8 > a3 )
    {
      return 3221225473LL;
    }
    if ( !(_DWORD)v6 )
    {
      goto LABEL_24;
    }
    if ( (unsigned int)v6 < v8 )
    {
      return 3221225473LL;
    }
  }
  else if ( !(_DWORD)v6 )
  {
    goto LABEL_24;
  }
  if ( (unsigned int)v6 < 0x44 )
  {
    return 3221225473LL;
  }
LABEL_24:
  if ( ((v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL) != v6 )
  {
    return 3221225473LL;
  }
  if ( (_DWORD)v6 )
  {
    v9 = a1[16];
    if ( v9 > (unsigned int)v3 || (unsigned int)v6 > (unsigned int)v3 - v9 )
    {
      return 3221225473LL;
    }
  }
  if ( a3 < 0x44 )
  {
    return 3221225473LL;
  }
  if ( (unsigned int)v6 > a3 )
  {
    return 3221225473LL;
  }
  if ( !(_DWORD)v6 )
  {
    return 3221225473LL;
  }
  v10 = a1[11];
  if ( (v10 & 0x8000) == 0 || (_DWORD)v3 != *a1 || (v10 & 0xFFFF7F7F) != 0 )
  {
    return 3221225473LL;
  }
  return 0LL;
}
