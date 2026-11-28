/*
 * XREFs of ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1802EC3BC
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802EC8B8 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v5; // r8
  int v7; // r10d
  int v8; // ebx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx

  *a4 = 0LL;
  v5 = a1[1];
  v7 = -2147319765;
  if ( v5 )
  {
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v11 = v5 - 1;
    v7 = 0;
    while ( v7 >= 0 )
    {
      v10 = (v11 + v9) >> 1;
      v12 = *(_DWORD *)(*(_QWORD *)a3 + 24LL);
      v13 = *(_QWORD *)(*a1 + 8 * v10);
      if ( *(_DWORD *)(v13 + 24) == v12 )
      {
        if ( v10 )
        {
          v14 = *a1 + 8 * v10 - 8;
          do
          {
            if ( *(_DWORD *)(*(_QWORD *)v14 + 24LL) != v12 )
              break;
            v14 -= 8LL;
            --v10;
          }
          while ( v10 );
        }
        *a4 = v10;
        return (unsigned int)v7;
      }
      if ( *(_DWORD *)(v13 + 24) <= v12 )
      {
        v8 = -1;
        v9 = v10 + 1;
      }
      else
      {
        v8 = 1;
        if ( v10 )
          v11 = v10 - 1;
        else
          v7 = -2147319765;
      }
      if ( v11 < v9 )
        v7 = -2147319765;
    }
    if ( v8 >= 0 )
      v9 = v10;
    *a4 = v9;
  }
  return (unsigned int)v7;
}
