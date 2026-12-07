/*
 * XREFs of FreeNvmeIceEntry
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     FreeNvmeIceList
 *     RaidNvmeIceQuerySupport
 *     RemoveNvmeIceInterfaceFromList
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall FreeNvmeIceEntry(PVOID P)
{
  __int64 i; // rsi
  __int64 v3; // r14
  __int64 v4; // rdi
  bool v5; // zf
  _BYTE *v6; // rax
  __int64 v7; // rcx
  _BYTE *j; // rax
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx

  Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline();
  if ( *((_QWORD *)P + 10) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 16); i = (unsigned int)(i + 1) )
    {
      v3 = *((_QWORD *)P + 10);
      v4 = v3 + 72 * i;
      v5 = (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() == 0;
      v6 = *(_BYTE **)(v4 + 48);
      if ( v5 )
      {
        if ( v6 )
        {
          v7 = *((unsigned __int16 *)v6 + 2);
          for ( j = v6 + 16; v7; --v7 )
          {
            *j++ = 0;
          }
          KeSweepLocalCaches(v7);
          ExFreePoolWithTag(*(PVOID *)(v4 + 48), 'rCaR');
          *(_QWORD *)(v4 + 48) = 0LL;
        }
      }
      else
      {
        if ( v6 )
        {
          v9 = *(unsigned int *)(v3 + 72 * i + 40);
          if ( *(_DWORD *)(v3 + 72 * i + 40) )
          {
            do
            {
              *v6++ = 0;
              --v9;
            }
            while ( v9 );
          }
          v10 = *(void **)(v4 + 48);
          if ( v10 )
          {
            ExFreePoolWithTag(v10, 'rCaR');
            *(_QWORD *)(v4 + 48) = 0LL;
          }
        }
        *(_DWORD *)(v3 + 72 * i + 40) = 0;
      }
    }
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      KeSweepLocalCaches(v11);
    }
    ExFreePoolWithTag(*((PVOID *)P + 10), 'rCaR');
    *((_QWORD *)P + 10) = 0LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline();
  v13 = (void *)*((_QWORD *)P + 4);
  if ( !IsEnabledDeviceUsageNoInline )
  {
    ExFreePoolWithTag(v13, 'SDaR');
    v14 = (void *)*((_QWORD *)P + 5);
LABEL_29:
    ExFreePoolWithTag(v14, 'rCaR');
    goto LABEL_30;
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'SDaR');
  }
  v15 = (void *)*((_QWORD *)P + 7);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'rCaR');
  }
  v16 = (void *)*((_QWORD *)P + 6);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'rCaR');
  }
  v17 = (void *)*((_QWORD *)P + 5);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'rCaR');
  }
  v14 = (void *)*((_QWORD *)P + 14);
  if ( v14 )
  {
    goto LABEL_29;
  }
LABEL_30:
  ExFreePoolWithTag(P, 'rCaR');
}
