/*
 * XREFs of HsaGetBlockedDomain
 * Callers:
 *     HsaInitializeIommu
 *     HsaUpdateDeviceTableEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaGetBlockedDomain(__int64 a1, _DWORD *a2, unsigned __int64 *a3)
{
  unsigned int *v4; // r10
  unsigned int i; // r9d
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = *(unsigned int **)(a1 + 216);
    for ( i = 0; i < *v4; ++i )
    {
      v6 = 4LL * i;
      v7 = *(_QWORD *)&v4[v6 + 4];
      if ( **(_DWORD **)v7 == 1 && *(unsigned __int16 *)(*(_QWORD *)v7 + 12LL) == *a2 )
      {
        v8 = (unsigned int *)((char *)v4 + ((v6 * 4) | 8));
        if ( !v8 )
        {
          break;
        }
        v9 = *(_QWORD *)(*((_QWORD *)v8 + 1) + 16LL);
        goto LABEL_10;
      }
    }
  }
  v9 = HsaBlockedPageTablePhysical;
  v8 = (unsigned int *)(a1 + 200);
LABEL_10:
  result = *v8;
  *a3 = v9 >> 12;
  return result;
}
