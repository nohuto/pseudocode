/*
 * XREFs of KsepEngineGetShimsFromRegistry
 * Callers:
 *     KsepGetShimsForDriver
 * Callees:
 *     KsepDbGetShimInfo
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     KsepRegistryQueryDriverShims
 *     KsepStringDuplicate
 *     KsepStringFree
 *     KsepStringSplitMultiString
 */

__int64 __fastcall KsepEngineGetShimsFromRegistry(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  char *v4; // rsi
  PVOID Paged; // rax
  void *v9; // r8
  void *v10; // r14
  int ShimInfo; // ebx
  int v13; // eax
  _WORD **v14; // r15
  unsigned int v15; // edi
  __int64 i; // rbx
  __int64 v17; // rbp
  __int64 v18; // rax
  unsigned int j; // ebp
  unsigned __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  _WORD **v21; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+8h] BYREF

  v20 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v22 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    ShimInfo = -1073741275;
LABEL_7:
    KsepPoolFreePaged(v4);
    *a3 = 0LL;
    *a4 = 0;
    return (unsigned int)ShimInfo;
  }
  Paged = KsepPoolAllocatePaged(0x800uLL);
  v10 = Paged;
  if ( !Paged )
  {
    ShimInfo = -1073741801;
    goto LABEL_7;
  }
  ShimInfo = KsepRegistryQueryDriverShims(*(_WORD **)(a2 + 8), Paged, v9, &v20);
  if ( ShimInfo >= 0 )
  {
    v13 = KsepStringSplitMultiString((__int64)v10, v20, &v21, &v22);
    v14 = v21;
    ShimInfo = v13;
    v15 = v22;
    if ( v13 >= 0 )
    {
      v4 = (char *)KsepPoolAllocatePaged(80LL * v22);
      if ( v4 )
      {
        for ( i = 0LL; (unsigned int)i < v15; *(_DWORD *)&v4[v17 + 68] = 0 )
        {
          v17 = 80 * i;
          if ( (int)KsepStringDuplicate((__int64)&v4[80 * i + 16], v14[2 * (unsigned int)i + 1]) < 0 )
          {
            break;
          }
          i = (unsigned int)(i + 1);
        }
        ShimInfo = KsepDbGetShimInfo((__int64)v4, v15);
        if ( ShimInfo >= 0 )
        {
          *a3 = v4;
          ShimInfo = 0;
          *a4 = v15;
        }
        else
        {
          v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          KsepHistoryErrors[2 * v18 + 1] = ShimInfo;
          KsepHistoryErrors[2 * v18] = 132071;
          if ( (KsepDebugFlag & 2) != 0 )
          {
            KsepDebugPrint(0LL, "KSE: Cannot resolve registry shims to Sdb: 0x%x\n", ShimInfo);
          }
          KsepLogError(0, "KSE: Cannot resolve registry shims to Sdb: 0x%x\n", ShimInfo);
        }
      }
      else
      {
        ShimInfo = -1073741801;
      }
    }
    if ( v14 )
    {
      for ( j = 0; j < v15; ++j )
      {
        KsepStringFree((UNICODE_STRING *)&v14[2 * j]);
      }
      KsepPoolFreePaged(v14);
    }
  }
  KsepPoolFreePaged(v10);
  if ( ShimInfo < 0 )
  {
    goto LABEL_7;
  }
  return (unsigned int)ShimInfo;
}
