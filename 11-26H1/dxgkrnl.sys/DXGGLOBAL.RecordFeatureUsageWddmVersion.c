/*
 * XREFs of ?RecordFeatureUsageWddmVersion@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 */

void __fastcall DXGGLOBAL::RecordFeatureUsageWddmVersion(DXGGLOBAL *this, struct DXGADAPTER *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v7; // rax

  if ( DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage(this, a2) )
  {
    v5 = *(_DWORD *)(v3 + 3116);
    if ( v5 > *(_DWORD *)(v4 + 305276) )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::RecordFeatureUsage((__int64)Global, 11, v5);
      *((_DWORD *)this + 76319) = v5;
    }
    if ( v5 < *((_DWORD *)this + 76318) )
    {
      v7 = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::RecordFeatureUsage((__int64)v7, 10, v5);
      *((_DWORD *)this + 76318) = v5;
    }
  }
}
