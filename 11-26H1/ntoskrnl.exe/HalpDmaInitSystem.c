/*
 * XREFs of HalpDmaInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaFinalizeDoubleBufferingDisposition
 *     HalpDmaInit
 *     HalpDmaInitDiscard
 *     HalpDmaInitEarly
 *     HalpDmaInitPowerManagement
 */

__int64 __fastcall HalpDmaInitSystem(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // eax

  v3 = 0;
  v4 = a1 - 4;
  if ( v4 )
  {
    v5 = v4 - 3;
    if ( !v5 )
    {
      HalpDmaHibernateAdaptersLock = 0LL;
      qword_140FBBCE8 = (__int64)&HalpDmaControllers;
      HalpDmaControllers = (__int64)&HalpDmaControllers;
      qword_140FBE6C8 = (__int64)&HalpDmaHibernateAdapters;
      HalpDmaHibernateAdapters = (__int64)&HalpDmaHibernateAdapters;
      qword_140FBE6D8 = (__int64)&HalpDmaShadowDumpAdapters;
      HalpDmaShadowDumpAdapters = (__int64)&HalpDmaShadowDumpAdapters;
      qword_140FBE698 = (__int64)&HalpDmaPdoList;
      HalpDmaPdoList = (__int64)&HalpDmaPdoList;
      HalpDmaShadowDumpAdaptersLock = 0LL;
      HalpDmaPdoListLock = 0LL;
      HalpDmaReservedLaRegions = 0LL;
      HalpDmaReservedLaRegionsCount = 0;
      return v3;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return (unsigned int)HalpDmaInitDiscard(a3);
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 16;
      if ( !v8 )
      {
        HalpDmaInit();
        return v10;
      }
      v9 = (unsigned int)(v8 - 2);
      if ( !(_DWORD)v9 )
      {
        HalpDmaFinalizeDoubleBufferingDisposition();
        return (unsigned int)HalpDmaInitEarly();
      }
      if ( (_DWORD)v9 == 2 )
      {
        return (unsigned int)HalpDmaInitPowerManagement(v9, 0LL, a3, 0LL);
      }
    }
  }
  return v3;
}
