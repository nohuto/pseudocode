/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YA?AU?$pair@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@V12@@0@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Guess_median_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@00U?$less@X@0@@Z
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        __int128 **a1,
        __int128 **a2,
        __int128 **a3)
{
  __int128 *v4; // r10
  __int128 *v6; // rbx
  __int128 *v7; // rbx
  __int128 *v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int128 *v12; // rcx
  __int128 *v13; // rdx
  unsigned __int64 v14; // r8
  __int128 v15; // xmm1
  __int128 *i; // r8
  bool v17; // zf
  unsigned __int64 v18; // r9
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 *v26; // [rsp+40h] [rbp+8h] BYREF
  __int128 *v27; // [rsp+48h] [rbp+10h] BYREF
  __int128 *v28; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a3;
  v6 = *a3;
  v28 = *a2;
  v7 = &v28[((char *)v6 - (char *)v28) >> 5];
  v26 = v4 - 1;
  v27 = v7;
  std::_Guess_median_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
    &v28,
    &v27,
    &v26);
  v9 = v7 + 1;
  while ( *a2 < v7 )
  {
    v10 = *((_QWORD *)v7 - 1);
    if ( v10 < *((_QWORD *)v7 + 1) || v10 > *((_QWORD *)v7 + 1) )
    {
      break;
    }
    --v7;
  }
  while ( v9 < *a3 )
  {
    v11 = *((_QWORD *)v9 + 1);
    if ( v11 < *((_QWORD *)v7 + 1) || v11 > *((_QWORD *)v7 + 1) )
    {
      break;
    }
    ++v9;
  }
  v12 = v9;
  v13 = v7;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v12 < *a3 )
      {
        v14 = *((_QWORD *)v7 + 1);
        if ( v14 < *((_QWORD *)v12 + 1) )
        {
          goto LABEL_17;
        }
        if ( v14 <= *((_QWORD *)v12 + 1) )
        {
          if ( v9 != v12 )
          {
            v15 = *v9;
            *v9 = *v12;
            *v12 = v15;
          }
          ++v9;
          goto LABEL_17;
        }
      }
      for ( i = v13 - 1; ; --i )
      {
        v17 = v13 == *a2;
        if ( v13 <= *a2 )
        {
          break;
        }
        v18 = *((_QWORD *)i + 1);
        if ( v18 >= *((_QWORD *)v7 + 1) )
        {
          if ( v18 > *((_QWORD *)v7 + 1) )
          {
            v17 = v13 == *a2;
            break;
          }
          if ( --v7 != i )
          {
            v19 = *v7;
            *v7 = *i;
            *i = v19;
          }
        }
        --v13;
      }
      if ( v17 )
      {
        break;
      }
      --v13;
      if ( v12 != *a3 )
      {
        v24 = *v12;
        *v12 = *v13;
        *v13 = v24;
        goto LABEL_17;
      }
      if ( v13 != --v7 )
      {
        v22 = *v13;
        *v13 = *v7;
        *v7 = v22;
      }
      v23 = *v7;
      *v7 = *--v9;
      *v9 = v23;
    }
    if ( v12 == *a3 )
    {
      break;
    }
    if ( v9 != v12 )
    {
      v20 = *v7;
      *v7 = *v9;
      *v9 = v20;
    }
    v21 = *v7;
    ++v9;
    *v7++ = *v12;
    *v12 = v21;
LABEL_17:
    ++v12;
  }
  *a1 = v7;
  a1[1] = v9;
  return a1;
}
