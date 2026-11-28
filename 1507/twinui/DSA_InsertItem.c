/*
 * XREFs of DSA_InsertItem @ 0x1800E5700
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2AC0 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800C3F00 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x180516DC8 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180520100 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18052EFD0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180531DF0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     PropVariantToPropVariantDSA @ 0x1805464EC (PropVariantToPropVariantDSA.c)
 *     ?AppendItem@?$CDSA_Base@I@@QEAAJPEBIPEAH@Z @ 0x180598130 (-AppendItem@-$CDSA_Base@I@@QEAAJPEBIPEAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // edi
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  signed int v9; // esi
  HANDLE ProcessHeap; // r10
  void *v11; // r8
  unsigned __int128 v12; // rax
  LPVOID v13; // rax
  unsigned int v14; // esi
  bool v15; // cc
  int v16; // eax
  unsigned int v17; // ecx

  v4 = i;
  if ( i < 0 )
    return -1;
  v6 = *(_DWORD *)hdsa;
  if ( i > *(_DWORD *)hdsa )
    v4 = *(_DWORD *)hdsa;
  v7 = v6 + 1;
  if ( v6 + 1 < 0 )
    return -1;
  v8 = *((_DWORD *)hdsa + 4);
  if ( v7 <= v8 )
    goto LABEL_17;
  v9 = v8 + *((_DWORD *)hdsa + 6);
  if ( v7 > v9 )
    v9 = v6 + 1;
  if ( v9 <= 0 || v9 >= 0x7FFFFFFFu / *((_DWORD *)hdsa + 5) )
    return -1;
  ProcessHeap = GetProcessHeap();
  v11 = (void *)*((_QWORD *)hdsa + 1);
  v12 = *((unsigned int *)hdsa + 5) * (unsigned __int128)(unsigned __int64)v9;
  if ( is_mul_ok(*((unsigned int *)hdsa + 5), v9) )
  {
    v13 = v11
        ? HeapReAlloc(ProcessHeap, DWORD2(v12), v11, *((unsigned int *)hdsa + 5) * (__int64)v9)
        : HeapAlloc(ProcessHeap, DWORD2(v12), *((unsigned int *)hdsa + 5) * (__int64)v9);
    if ( v13 )
    {
      *((_DWORD *)hdsa + 4) = v9;
      v14 = (unsigned int)v9 >> 2;
      v15 = *((_DWORD *)hdsa + 6) <= v14;
      *((_QWORD *)hdsa + 1) = v13;
      if ( !v15 )
        v14 = *((_DWORD *)hdsa + 6);
      *((_DWORD *)hdsa + 6) = v14;
LABEL_17:
      v16 = 1;
      goto LABEL_18;
    }
  }
  v16 = 0;
LABEL_18:
  if ( !v16 )
    return -1;
  if ( v4 < *(_DWORD *)hdsa )
    memmove(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (v4 + 1))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (*(_DWORD *)hdsa - v4)));
  v17 = *((_DWORD *)hdsa + 5);
  ++*(_DWORD *)hdsa;
  memmove((void *)(*((_QWORD *)hdsa + 1) + v4 * v17), pitem, v17);
  return v4;
}
