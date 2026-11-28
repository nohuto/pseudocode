/*
 * XREFs of ?enhance_reporting@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z @ 0x18034D430
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z @ 0x18033BFEC (-GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z.c)
 */

void __fastcall tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::enhance_reporting(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  SIZE_T v5; // rbp
  void *v6; // rax
  unsigned int *v7; // r8
  void *v8; // rsi
  void *v9; // rcx
  FeatureStaging *v10; // rcx
  unsigned __int16 v11[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a2 + 40) == 3 )
  {
    *(_DWORD *)v11 = 0;
    if ( (int)FeatureStaging::GetCurrentModuleFeatureProtocolString(0LL, v11, a3) >= 0
      && (unsigned int)(*(_DWORD *)v11 - 2) <= 0x2EDE )
    {
      v5 = 2LL * *(unsigned int *)v11;
      if ( !is_mul_ok(*(unsigned int *)v11, 2uLL) )
        v5 = -1LL;
      v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v6;
      if ( v6 )
        memset_0(v6, 0, v5);
      else
        v8 = 0LL;
      v9 = *(void **)(a1 + 312);
      *(_QWORD *)(a1 + 312) = v8;
      if ( v9 )
        CZeroInitNew::operator delete(v9);
      v10 = *(FeatureStaging **)(a1 + 312);
      if ( v10 )
      {
        if ( (int)FeatureStaging::GetCurrentModuleFeatureProtocolString(v10, v11, v7) >= 0 )
        {
          *(_QWORD *)(a2 + 120) = *(_QWORD *)(a1 + 312);
          *(_DWORD *)(a2 + 36) |= 0x800000u;
        }
      }
    }
  }
}
