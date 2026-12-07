/*
 * XREFs of ?DestroyClientResourceUnsafe@DXGDEVICE@@AEAAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?DrainClientResources@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 *     Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGDEVICE::DestroyClientResourceUnsafe(DXGDEVICE *this, struct DXGALLOCATION **a2)
{
  ADAPTER_RENDER *v4; // rcx
  struct DXGALLOCATION *v5; // rcx
  struct DXGALLOCATION *v6; // rcx
  int v7; // r9d
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF

  Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline();
  ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(v4, (struct DXGRESOURCE *)a2, 0LL);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (struct DXGFASTMUTEX *const)(a2 + 10), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  DXGDEVICE::DestroyClientAllocations(this, a2[3]);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
  v5 = a2[5];
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = a2[4];
  }
  v6 = a2[4];
  if ( v6 )
  {
    *((_QWORD *)v6 + 5) = a2[5];
  }
  else if ( *((struct DXGALLOCATION ***)this + 7) == a2 )
  {
    *((_QWORD *)this + 7) = a2[5];
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v7 = *((_DWORD *)a2 + 5);
    if ( v7 )
    {
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
        (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
        *(_DWORD *)(*((_QWORD *)this + 5) + 488LL),
        *((_DWORD *)this + 118),
        v7,
        0,
        0LL,
        (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
        0LL);
      *((_DWORD *)a2 + 5) = 0;
    }
  }
  DXGRESOURCE::`scalar deleting destructor'((DXGRESOURCE *)a2);
}
