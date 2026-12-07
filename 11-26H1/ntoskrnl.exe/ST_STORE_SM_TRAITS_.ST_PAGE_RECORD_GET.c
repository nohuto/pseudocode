/*
 * XREFs of ?ST_PAGE_RECORD_GET@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 * Callers:
 *     ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall ST_STORE<SM_TRAITS>::ST_PAGE_RECORD_GET(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v4; // esi
  unsigned int v5; // r11d
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 i; // rax
  unsigned int v10; // edx
  __int64 v11; // rcx
  _DWORD *result; // rax

  v2 = *(_DWORD *)(a2 + 4);
  v4 = a1[114];
  v5 = a1[115];
  v6 = a1[116];
  v7 = (unsigned int)a1[118];
  _BitScanReverse((unsigned int *)&v8, v2 >> v4);
  for ( i = v6 * (v5 & v2) + *(_QWORD *)(*(_QWORD *)&a1[2 * v8 + 48] + 16LL * ((1 << v8) ^ (v2 >> v4)));
        ;
        i = v6 * (result[2] & v5) + *(_QWORD *)(*(_QWORD *)&a1[2 * v11 + 48] + 16LL * (v10 ^ (1 << v11))) )
  {
    result = (_DWORD *)(v7 + i);
    if ( *result != -1 )
    {
      break;
    }
    v10 = result[2] >> v4;
    _BitScanReverse((unsigned int *)&v11, v10);
  }
  return result;
}
