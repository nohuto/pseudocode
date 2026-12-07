/*
 * XREFs of ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ??$_Make_heap_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 *     ??$_Partition_by_median_guess_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YA?AU?$pair@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@V12@@0@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 *     ??$_Sort_heap_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 */

signed __int64 __fastcall std::_Sort_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        __int128 **a1,
        __int128 **a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int128 *v8; // r11
  __int128 *v9; // r10
  signed __int64 result; // rax
  signed __int64 v11; // rdx
  unsigned __int64 v12; // r8
  __int128 *v13; // rcx
  __int128 v14; // xmm1
  __int128 *v15; // rdx
  __int128 *v16; // r12
  __int64 v17; // r9
  __int128 *v18; // r15
  __int128 *v19; // [rsp+20h] [rbp-10h] BYREF
  __int128 *v20; // [rsp+28h] [rbp-8h]
  __int128 *v21; // [rsp+60h] [rbp+30h] BYREF
  __int128 *v22; // [rsp+68h] [rbp+38h] BYREF

  v4 = a4;
  while ( 1 )
  {
    v8 = *a2;
    v9 = *a1;
    result = ((char *)*a2 - (char *)*a1) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( result <= 512 )
    {
      break;
    }
    v21 = *a2;
    v22 = v9;
    if ( a3 <= 0 )
    {
      std::_Make_heap_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        (__int64 *)&v22,
        &v21,
        v4);
      v21 = *a2;
      v22 = *a1;
      return std::_Sort_heap_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
               &v22,
               (__int64 *)&v21,
               v4);
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
      &v19,
      &v22,
      &v21,
      a4);
    v16 = v19;
    LOBYTE(v17) = v4;
    v18 = v20;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v19 - (char *)*a1) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)(((char *)*a2 - (char *)v20) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v21 = *a2;
      v22 = v20;
      std::_Sort_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        &v22,
        &v21,
        a3,
        v17);
      *a2 = v16;
    }
    else
    {
      v22 = *a1;
      v21 = v19;
      std::_Sort_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        &v22,
        &v21,
        a3,
        v17);
      *a1 = v18;
    }
  }
  if ( v9 != v8 )
  {
    result = (signed __int64)*a1;
    while ( 1 )
    {
      v11 = result;
      result += 16LL;
      if ( (__int128 *)result == v8 )
      {
        break;
      }
      v12 = *(_QWORD *)(result + 8);
      v13 = (__int128 *)result;
      v14 = *(_OWORD *)result;
      if ( v12 >= *((_QWORD *)v9 + 1) )
      {
        while ( v12 < *(_QWORD *)(v11 + 8) )
        {
          *v13 = *(_OWORD *)v11;
          v13 = (__int128 *)v11;
          v11 -= 16LL;
        }
        *v13 = v14;
      }
      else
      {
        while ( 1 )
        {
          v15 = v13;
          if ( v9 == v13 )
          {
            break;
          }
          *v15 = *--v13;
        }
        *v9 = v14;
      }
    }
  }
  return result;
}
