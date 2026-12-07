/*
 * XREFs of ?TransformRgn@@YAPEAUHRGN__@@PEAU1@PEAUtagXFORM@@@Z
 * Callers:
 *     LogicalToPhysicalInPlaceRgnWorker
 *     PhysicalToLogicalInPlaceRgnWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall TransformRgn(__int64 a1, struct tagXFORM *a2)
{
  __int64 Region; // rbx
  int RegionData; // eax
  unsigned int v6; // esi
  __int64 v7; // rax
  void *v8; // rdi

  Region = 0LL;
  RegionData = GreGetRegionData(a1, 0LL, 0LL);
  v6 = RegionData;
  if ( RegionData > 0 )
  {
    v7 = Win32AllocPoolZInit(RegionData, 1919775573LL);
    v8 = (void *)v7;
    if ( v7 )
    {
      if ( (unsigned int)GreGetRegionData(a1, v6, v7) )
      {
        Region = GreExtCreateRegion((__int64)a2, v6, (__int64)v8);
      }
      Win32FreePool(v8);
    }
  }
  return Region;
}
