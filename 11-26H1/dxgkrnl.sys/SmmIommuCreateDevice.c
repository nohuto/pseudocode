/*
 * XREFs of ?SmmIommuCreateDevice@@YAJPEAUSYSMM_PHYSICAL_ADAPTER@@IIPEAPEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     SmmInitializeDmaDevices
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_Servicing_GraphicsKernel_ATS__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SmmIommuCreateDevice(
        struct SYSMM_PHYSICAL_ADAPTER *a1,
        unsigned int a2,
        __int64 a3,
        struct _IOMMU_DMA_DEVICE **a4)
{
  __int64 v4; // r14
  int v5; // eax
  __int128 *v9; // rax
  __int128 *v11; // [rsp+20h] [rbp-49h] BYREF
  __int128 *v12; // [rsp+28h] [rbp-41h]
  int v13; // [rsp+30h] [rbp-39h]
  __int64 v14; // [rsp+34h] [rbp-35h]
  int v15; // [rsp+3Ch] [rbp-2Dh]
  __int128 v16; // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+50h] [rbp-19h]
  __int128 v18; // [rsp+60h] [rbp-9h] BYREF
  __int128 v19; // [rsp+70h] [rbp+7h]
  __int128 v20; // [rsp+80h] [rbp+17h] BYREF
  __int128 v21; // [rsp+90h] [rbp+27h]

  v4 = *((_QWORD *)a1 + 5);
  v12 = (__int128 *)&v11;
  v14 = 0LL;
  v11 = (__int128 *)&v11;
  v5 = *((_DWORD *)a1 + 4);
  v15 = 0;
  v13 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (v5 & 8) != 0 )
  {
    LODWORD(v17) = 3;
    *(_QWORD *)&v16 = &v11;
    *((_QWORD *)&v16 + 1) = &v11;
    v12 = &v16;
    v9 = &v16;
    DWORD2(v17) = 1;
    BYTE12(v17) = 1;
LABEL_3:
    v11 = v9;
    goto LABEL_9;
  }
  if ( (unsigned int)Feature_Servicing_GraphicsKernel_ATS__private_IsEnabledDeviceUsageNoInline()
    && (*((_DWORD *)a1 + 4) & 0x40) != 0 )
  {
    LODWORD(v21) = 4;
    if ( *((__int128 ***)v11 + 1) != &v11 )
    {
      goto LABEL_11;
    }
    *(_QWORD *)&v20 = v11;
    *((_QWORD *)&v20 + 1) = &v11;
    *((_QWORD *)v11 + 1) = &v20;
    v9 = &v20;
    goto LABEL_3;
  }
  v9 = v11;
LABEL_9:
  if ( *((_DWORD *)a1 + 2) == 2 )
  {
    LODWORD(v19) = 1;
    *((_QWORD *)&v19 + 1) = a2 | 0x100000000LL;
    if ( *((__int128 ***)v9 + 1) != &v11 )
    {
LABEL_11:
      __fastfail(3u);
    }
    *(_QWORD *)&v18 = v9;
    *((_QWORD *)&v18 + 1) = &v11;
    *((_QWORD *)v9 + 1) = &v18;
    v11 = &v18;
  }
  return ((__int64 (__fastcall *)(__int64, __int128 **, struct _IOMMU_DMA_DEVICE **))SmmGlobal.V2.CreateDevice)(
           v4,
           &v11,
           a4);
}
