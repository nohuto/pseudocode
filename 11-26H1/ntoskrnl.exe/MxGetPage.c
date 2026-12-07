/*
 * XREFs of MxGetPage
 * Callers:
 *     MxCreateFreePageNode
 *     MxGetPage
 *     MxMapVa
 * Callees:
 *     MxGetFreePageDescriptor
 *     MxGetPage
 *     MxUpdateBootNodeFreePageCount
 */

__int64 __fastcall MxGetPage(unsigned int a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned int v6; // edx
  unsigned int v7; // ecx
  unsigned int i; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 **v16; // rax
  __int64 *v17; // r8
  __int64 **v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 **v24; // rax
  __int64 *v25; // rdx
  __int64 **v26; // rcx

  v3 = 250LL * a1;
  v4 = -1LL;
  if ( !MxBootState[v3 + 16] )
  {
    if ( (a2 & 4) != 0 )
    {
      return v4;
    }
    if ( !MxGetFreePageDescriptor(a1) )
    {
      if ( (a2 & 2) == 0 )
      {
        v6 = 0;
LABEL_6:
        if ( v6 >= 2 )
        {
          return -1LL;
        }
        else
        {
          v7 = a1;
          for ( i = 0; ; ++i )
          {
            if ( i >= (unsigned __int16)KeNumberNodes )
            {
              ++v6;
              goto LABEL_6;
            }
            v9 = v7 + 1;
            v10 = 0;
            if ( v9 != (unsigned __int16)KeNumberNodes )
            {
              v10 = v9;
            }
            v7 = v10;
            if ( MxBootState[250 * v10 + 22] )
            {
              break;
            }
          }
          return MxGetPage(v10, a2 | 2u);
        }
      }
      return v4;
    }
  }
  if ( (a2 & 1) == 0 )
  {
    v19 = MxBootState[v3 + 19];
    if ( v19 == (v19 & 0xFFFFFFFFFFFFFE00uLL) || v19 == MxBootState[v3 + 17] )
    {
      v20 = MxBootState[v3 + 20];
      v21 = MxBootState[v3 + 17];
      if ( v20 == -1 )
      {
        if ( v19 == v21 || v21 == (v21 & 0xFFFFFFFFFFFFFE00uLL) )
        {
          v22 = -1LL;
        }
        else
        {
          v22 = v21 | 0x1FF;
        }
        MxBootState[v3 + 19] = v22;
      }
      else
      {
        MxBootState[v3 + 19] = v20 + 511;
        if ( (unsigned __int64)(v20 - v21) < 0x200 )
        {
          MxBootState[v3 + 20] = -1LL;
        }
        else
        {
          MxBootState[v3 + 20] = v20 - 512;
        }
      }
    }
    else
    {
      MxBootState[v3 + 19] = v19 - 1;
    }
    --MxBootState[v3 + 16];
    MxUpdateBootNodeFreePageCount((__int64)&MxBootState[v3], 1LL, 0);
    if ( MxBootState[v3 + 16] == v23 )
    {
      v24 = (__int64 **)MxBootState[v3 + 13];
      v25 = &MxBootState[v3 + 12];
      if ( *v24 != v25 )
      {
        goto LABEL_41;
      }
      v26 = (__int64 **)MxBootState[v3 + 24];
      *v26 = v25;
      v26[1] = (__int64 *)v24;
      *v24 = (__int64 *)v26;
      MxBootState[v3 + 13] = (__int64)v26;
      MxBootState[v3 + 24] = v23;
    }
    if ( (a2 & 8) != 0 )
    {
      ++qword_141020C10;
    }
    ++qword_141020C18;
    goto LABEL_46;
  }
  v12 = MxBootState[v3 + 20];
  if ( v12 == -1 )
  {
    return v4;
  }
  if ( (unsigned __int64)(v12 - MxBootState[v3 + 17]) >= 0x200 )
  {
    v4 = v12 - 512;
  }
  MxBootState[v3 + 20] = v4;
  MxBootState[v3 + 16] -= 512LL;
  MxUpdateBootNodeFreePageCount((__int64)&MxBootState[v3], 512LL, 0);
  if ( MxBootState[v3 + 16] != v15 )
  {
    goto LABEL_24;
  }
  v16 = (__int64 **)MxBootState[v3 + 13];
  v17 = &MxBootState[v3 + 12];
  if ( *v16 != v17 )
  {
LABEL_41:
    __fastfail(3u);
  }
  v18 = (__int64 **)MxBootState[v3 + 24];
  *v18 = v17;
  v18[1] = (__int64 *)v16;
  *v16 = (__int64 *)v18;
  MxBootState[v3 + 13] = (__int64)v18;
  MxBootState[v3 + 24] = 0LL;
LABEL_24:
  if ( (a2 & 8) != 0 )
  {
    qword_141020C10 += v13;
  }
  qword_141020C18 += v13;
LABEL_46:
  ++qword_141020C20;
  return v14;
}
