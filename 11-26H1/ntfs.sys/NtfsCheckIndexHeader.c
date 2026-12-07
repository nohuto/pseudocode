/*
 * XREFs of NtfsCheckIndexHeader
 * Callers:
 *     NtfsCheckIndexBuffer
 *     NtfsCheckIndexRoot
 * Callees:
 *     Feature_1167302971__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall NtfsCheckIndexHeader(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // r9
  unsigned int v6; // esi
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned __int16 *v9; // rbx
  unsigned __int16 *v10; // rbp
  unsigned __int16 *v11; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rax
  int v16; // edx
  __int16 v17; // cx
  unsigned int v18; // eax

  v4 = *a1;
  v6 = 8 * (a1[3] & 1) + 16;
  if ( v4 == ((v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    && (unsigned int)v4 >= 0x10
    && (v7 = a1[1], (unsigned int)v4 <= (unsigned int)v7)
    && (int)v7 - (int)v4 >= v6
    && (v8 = a1[2], (unsigned int)v7 <= v8)
    && v8 <= a2 )
  {
    v9 = (unsigned __int16 *)((char *)a1 + v4);
    v10 = (unsigned __int16 *)((char *)a1 + v7);
    while ( 1 )
    {
      v11 = (unsigned __int16 *)((char *)v9 + v9[4]);
      IsEnabledDeviceUsageNoInline = Feature_1167302971__private_IsEnabledDeviceUsageNoInline();
      v13 = v9[4];
      v14 = IsEnabledDeviceUsageNoInline == 0;
      v15 = v13 + 7;
      if ( v14 )
      {
        if ( v13 != (v15 & 0xFFFFFFFFFFFFFFF8uLL) )
        {
          break;
        }
        v16 = v9[4];
        if ( (unsigned int)v13 < v6 || v11 < v9 || v11 > v10 )
        {
          break;
        }
        v17 = v9[6];
      }
      else
      {
        if ( v13 != (v15 & 0xFFFFFFFFFFFFFFF8uLL) )
        {
          break;
        }
        v16 = v9[4];
        if ( (unsigned int)v13 < v6 )
        {
          break;
        }
        if ( v11 < v9 )
        {
          break;
        }
        if ( v11 > v10 )
        {
          break;
        }
        v17 = v9[6];
        if ( v17 < 0 )
        {
          break;
        }
      }
      if ( (v17 & 2) == 0 )
      {
        if ( (int)v10 - (int)v11 < v6 )
        {
          break;
        }
        v18 = v9[5];
        if ( v18 > v16 - v6 || !(_WORD)v18 )
        {
          break;
        }
      }
      if ( ((*((_BYTE *)a1 + 12) ^ (unsigned __int8)v17) & 1) != 0 )
      {
        break;
      }
      if ( (v17 & 2) != 0 )
      {
        return 1;
      }
      v9 = v11;
    }
    if ( a3 )
    {
      *a3 = (_DWORD)v9 - (_DWORD)a1;
    }
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
