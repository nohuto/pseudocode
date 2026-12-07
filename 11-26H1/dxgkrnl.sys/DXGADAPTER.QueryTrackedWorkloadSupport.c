/*
 * XREFs of ?QueryTrackedWorkloadSupport@DXGADAPTER@@QEAAJIW4DXGK_ENGINE_TYPE@@PEAH@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 */

__int64 __fastcall DXGADAPTER::QueryTrackedWorkloadSupport(
        DXGADAPTER *this,
        __int64 a2,
        enum DXGK_ENGINE_TYPE a3,
        int *a4)
{
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rcx
  unsigned int v12; // r11d
  unsigned int i; // edx
  __int64 v14; // r8

  *a4 = 0;
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  if ( v7 < NumDifferentPhysicalAdapters )
  {
    v9 = *(_QWORD *)(v8 + 3104);
    v10 = 352LL * v7;
    v11 = *(_QWORD *)(v10 + v9 + 32);
    if ( v11 )
    {
      v12 = *(unsigned __int16 *)(v10 + v9);
      for ( i = 0; i < v12; ++i )
      {
        v14 = 74LL * i;
        if ( *(_DWORD *)(v11 + v14) == a3 )
        {
          *a4 = (*(_DWORD *)(v11 + v14 + 68) >> 2) & 1;
          if ( (*(_BYTE *)(v11 + v14 + 68) & 4) == 0 )
          {
            return 0LL;
          }
          v11 = *(_QWORD *)(v10 + v9 + 32);
        }
      }
    }
  }
  return 0LL;
}
