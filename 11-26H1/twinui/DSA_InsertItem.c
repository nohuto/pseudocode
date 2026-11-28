/*
 * XREFs of DSA_InsertItem @ 0x18008B450
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x18008FBC0 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1800C247C (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180291B60 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802992B0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180381FB0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // esi
  int v6; // eax
  signed int v7; // edi
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int *v10; // r15
  unsigned __int64 v11; // rbp
  _QWORD *v12; // r14
  void *v13; // r12
  HANDLE ProcessHeap; // r10
  unsigned __int128 v15; // rax
  LPVOID v16; // rax
  int v17; // ecx
  _QWORD *v18; // r9
  _DWORD *v19; // r10
  unsigned int v20; // ecx
  unsigned int v22; // eax
  unsigned int v23; // edi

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
  if ( v7 > v8 )
  {
    v9 = *((_DWORD *)hdsa + 6) + v8;
    if ( v7 <= v9 )
      v7 = v9;
    if ( v7 > 0 )
    {
      v10 = (unsigned int *)((char *)hdsa + 20);
      v11 = *((unsigned int *)hdsa + 5);
      if ( v7 < 0x7FFFFFFF / (unsigned int)v11 )
      {
        v12 = (_QWORD *)((char *)hdsa + 8);
        v13 = (void *)*((_QWORD *)hdsa + 1);
        ProcessHeap = GetProcessHeap();
        v15 = v11 * (unsigned __int128)(unsigned __int64)v7;
        if ( is_mul_ok(v11, v7)
          && (v13
            ? (v16 = HeapReAlloc(ProcessHeap, DWORD2(v15), v13, v11 * v7))
            : (v16 = HeapAlloc(ProcessHeap, DWORD2(v15), v11 * v7)),
              v16) )
        {
          *v12 = v16;
          v17 = 1;
          v22 = *((_DWORD *)hdsa + 6);
          *((_DWORD *)hdsa + 4) = v7;
          v23 = (unsigned int)v7 >> 2;
          if ( v22 <= v23 )
            v22 = v23;
          *((_DWORD *)hdsa + 6) = v22;
        }
        else
        {
          v17 = 0;
        }
        v18 = (_QWORD *)((char *)hdsa + 8);
        v19 = (_DWORD *)((char *)hdsa + 20);
        if ( v17 )
          goto LABEL_16;
      }
    }
    return -1;
  }
  v10 = (unsigned int *)((char *)hdsa + 20);
  v12 = (_QWORD *)((char *)hdsa + 8);
  v19 = (_DWORD *)((char *)hdsa + 20);
  v18 = (_QWORD *)((char *)hdsa + 8);
LABEL_16:
  if ( v4 < *(_DWORD *)hdsa )
    memmove_0(
      (void *)(*v18 + (unsigned int)(*v19 * (v4 + 1))),
      (const void *)(*v18 + (unsigned int)(v4 * *v19)),
      (unsigned int)(*v19 * (*(_DWORD *)hdsa - v4)));
  v20 = *v10;
  ++*(_DWORD *)hdsa;
  memmove_0((void *)(*v12 + v4 * v20), pitem, v20);
  return v4;
}
