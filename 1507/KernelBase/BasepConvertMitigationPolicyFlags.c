/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x1800BC180
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180060C50 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8

  if ( *(_QWORD *)(a1 + 8) == 4LL )
  {
    v3 = **(unsigned int **)(a1 + 16);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 8) != 8LL )
      return 3221225485LL;
    v3 = **(_QWORD **)(a1 + 16);
  }
  *a2 = 0LL;
  if ( (v3 & 0xFFFCCCCCCCCCCCF8uLL) != 0 )
    return 3221225485LL;
  if ( (v3 & 3) == 1 )
  {
    *a2 = 1LL;
  }
  else if ( (v3 & 3) == 3 )
  {
    *a2 = 3LL;
  }
  else
  {
    *a2 = 2LL;
  }
  if ( (v3 & 4) != 0 )
    *a2 |= 0x10uLL;
  else
    *a2 |= 0x30uLL;
  v4 = v3 & 0x300;
  if ( ((unsigned __int16)v3 & 0x300u) <= 0x300uLL && (v3 & 0x300) != 0 )
  {
    v5 = 256LL;
    if ( v4 == 256 || (v5 = 512LL, v4 == 512) )
    {
      *a2 |= v5;
    }
    else if ( v4 == 768 )
    {
      *a2 |= 0x300uLL;
    }
  }
  v6 = v3 & 0x3000;
  if ( ((unsigned __int16)v3 & 0x3000u) <= 0x3000uLL && (v3 & 0x3000) != 0 )
  {
    v7 = 4096LL;
    if ( v6 == 4096 || (v7 = 0x2000LL, v6 == 0x2000) )
    {
      *a2 |= v7;
    }
    else if ( v6 == 12288 )
    {
      return 3221225485LL;
    }
  }
  v8 = v3 & 0x30000;
  if ( (v3 & 0x30000uLL) <= 0x30000 && v8 )
  {
    v9 = 0x10000LL;
    if ( v8 == 0x10000 || (v9 = 0x20000LL, v8 == 0x20000) )
    {
      *a2 |= v9;
    }
    else if ( v8 == 196608 )
    {
      return 3221225485LL;
    }
  }
  v10 = v3 & 0x300000;
  if ( (v3 & 0x300000uLL) <= 0x300000 && v10 )
  {
    v11 = 0x100000LL;
    if ( v10 == 0x100000 || (v11 = 0x200000LL, v10 == 0x200000) )
    {
      *a2 |= v11;
    }
    else if ( v10 == 3145728 )
    {
      return 3221225485LL;
    }
  }
  v12 = v3 & 0x3000000;
  if ( ((unsigned int)v3 & 0x3000000) <= 0x3000000uLL && v12 )
  {
    v13 = 0x1000000LL;
    if ( v12 == 0x1000000 || (v13 = 0x2000000LL, v12 == 0x2000000) )
    {
      *a2 |= v13;
    }
    else if ( v12 == 50331648 )
    {
      return 3221225485LL;
    }
  }
  v14 = v3 & 0x30000000;
  if ( ((unsigned int)v3 & 0x30000000) <= 0x30000000uLL && v14 )
  {
    v15 = 0x10000000LL;
    if ( v14 == 0x10000000 || (v15 = 0x20000000LL, v14 == 0x20000000) )
    {
      *a2 |= v15;
    }
    else if ( v14 == 805306368 )
    {
      return 3221225485LL;
    }
  }
  v16 = v3 & 0x300000000LL;
  if ( (v3 & 0x300000000LL) != 0 )
  {
    v17 = 0x100000000LL;
    if ( v16 == 0x100000000LL || (v17 = 0x200000000LL, v16 == 0x200000000LL) )
    {
      *a2 |= v17;
    }
    else if ( v16 == 0x300000000LL )
    {
      return 3221225485LL;
    }
  }
  v18 = v3 & 0x3000000000LL;
  if ( (v3 & 0x3000000000LL) != 0 )
  {
    v19 = 0x1000000000LL;
    if ( v18 == 0x1000000000LL || (v19 = 0x2000000000LL, v18 == 0x2000000000LL) )
    {
      *a2 |= v19;
    }
    else if ( v18 == 0x3000000000LL )
    {
      return 3221225485LL;
    }
  }
  v20 = v3 & 0x30000000000LL;
  if ( (v3 & 0x30000000000LL) != 0 )
  {
    v21 = 0x10000000000LL;
    if ( v20 == 0x10000000000LL || (v21 = 0x20000000000LL, v20 == 0x20000000000LL) )
    {
      *a2 |= v21;
    }
    else if ( v20 == 0x30000000000LL )
    {
      return 3221225485LL;
    }
  }
  v22 = v3 & 0x300000000000LL;
  if ( (v3 & 0x300000000000LL) != 0 )
  {
    v23 = 0x100000000000LL;
    if ( v22 == 0x100000000000LL || (v23 = 0x200000000000LL, v22 == 0x200000000000LL) )
    {
      *a2 |= v23;
    }
    else if ( v22 == 0x300000000000LL )
    {
      return 3221225485LL;
    }
  }
  v24 = v3 & 0x3000000000000LL;
  if ( v24 )
  {
    v25 = 0x1000000000000LL;
    if ( v24 == 0x1000000000000LL || (v25 = 0x2000000000000LL, v24 == 0x2000000000000LL) )
    {
      *a2 |= v25;
    }
    else if ( v24 == 0x3000000000000LL )
    {
      *a2 |= 0x3000000000000uLL;
    }
  }
  return 0LL;
}
