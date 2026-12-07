/*
 * XREFs of AccelpSiovInternalOperationHandler
 * Callers:
 *     AccelpInternalOperationHandler
 * Callees:
 *     AccelpQatOperationHandler
 *     AccelpSiovDsaOperationHandler
 *     AccelpSiovIaaOperationHandler
 *     AccelpSiovQueryCpuidLeaf7Ecx
 *     AccelpSiovSubmitWork
 *     AccelpSiovSubmitWorkToCpu
 *     AccelpSiovUpdateStatsOnSubmitWork
 *     AccelpSiovWaitForCompletionUMWait
 *     AccelpWaitForCompletionBusySpin
 */

__int64 __fastcall AccelpSiovInternalOperationHandler(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  char v4; // r8
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // al
  char CpuidLeaf7Ecx; // al
  __int64 v15; // r8
  bool v16; // cf
  int v17; // eax
  __int64 *v18; // rsi
  char v20; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v4 = 0;
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 16);
  }
  v6 = *(_DWORD *)a1 - 1;
  if ( !v6 )
  {
LABEL_14:
    v11 = *(_DWORD *)(v3 + 184);
    v12 = *(_QWORD *)(a1 + 40);
    switch ( v11 )
    {
      case 1:
        if ( *(_DWORD *)(v3 + 188) != 1 && *(_DWORD *)(v3 + 188) != 2 )
        {
          if ( *(_DWORD *)(v3 + 188) == 3 )
          {
            v13 = *(_BYTE *)(v12 + 6) != 1;
            goto LABEL_30;
          }
LABEL_32:
          if ( v4 )
          {
            goto LABEL_36;
          }
          v18 = (__int64 *)(a1 + 32);
          v10 = AccelpSiovSubmitWork(
                  *(_QWORD *)(a1 + 56),
                  *(_QWORD *)(a1 + 32),
                  (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 36LL) & 0x200000) != 0);
          if ( v10 >= 0 )
          {
LABEL_38:
            if ( v10 != 259 && (*(_DWORD *)(*(_QWORD *)(v3 + 16) + 152LL) & 1) != 0 )
            {
              AccelpSiovUpdateStatsOnSubmitWork(*(_QWORD *)(a1 + 8), *v18);
            }
            return (unsigned int)v10;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 36LL) & 4) != 0
            && (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 32LL) & 2) == 0 )
          {
LABEL_36:
            v10 = AccelpSiovSubmitWorkToCpu(a1);
            v18 = (__int64 *)(a1 + 32);
            *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL) |= 1uLL;
          }
          if ( v10 < 0 )
          {
            return (unsigned int)v10;
          }
          goto LABEL_38;
        }
        break;
      case 2:
        if ( *(int *)(v12 + 8) < 0 )
        {
          v20 = 2;
        }
        else
        {
          v20 = *(_QWORD *)v12 != 0LL;
        }
        goto LABEL_29;
      case 3:
        break;
      default:
        goto LABEL_32;
    }
    v20 = *(_BYTE *)v12 & 0x3F;
LABEL_29:
    v13 = v20;
LABEL_30:
    if ( v13 )
    {
      return (unsigned int)-1073741811;
    }
    goto LABEL_32;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    CpuidLeaf7Ecx = AccelpSiovQueryCpuidLeaf7Ecx();
    v15 = *(_QWORD *)(a1 + 40);
    v16 = (CpuidLeaf7Ecx & 0x20) != 0;
    v17 = *(_DWORD *)(v3 + 188);
    if ( v16 )
    {
      return (unsigned int)AccelpSiovWaitForCompletionUMWait(v17, *(_BYTE **)(a1 + 40), v15);
    }
    else
    {
      return (unsigned int)AccelpWaitForCompletionBusySpin(*(_DWORD *)(v3 + 184), v17, v15);
    }
  }
  if ( v7 == 3 )
  {
    v4 = 1;
    goto LABEL_14;
  }
  v8 = *(_DWORD *)(v3 + 188);
  switch ( v8 )
  {
    case 1:
      return (unsigned int)AccelpSiovDsaOperationHandler(a1, a2);
    case 2:
      return (unsigned int)AccelpSiovIaaOperationHandler(a1, a2);
    case 3:
      return (unsigned int)AccelpQatOperationHandler(a1, (__int64)a2);
  }
  return (unsigned int)-1073741637;
}
