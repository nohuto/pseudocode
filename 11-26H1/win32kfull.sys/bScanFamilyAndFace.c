/*
 * XREFs of ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 * Callers:
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 */

__int64 __fastcall bScanFamilyAndFace(
        struct FHOBJ *a1,
        struct FHOBJ *a2,
        struct FHOBJ *a3,
        struct FHOBJ *a4,
        const wchar_t ***a5,
        unsigned int a6,
        struct _EFFILTER_INFO *a7,
        WCHAR *a8)
{
  unsigned int v8; // ebx
  int v12; // eax
  int v15; // eax
  int v16; // eax

  v8 = 0;
  if ( !a3
    || (!a8
      ? (v15 = FHOBJ::bScanLists((unsigned __int64)a3, (struct EFSOBJ *)a5, a6, a7))
      : (v15 = FHOBJ::bScanLists(a3, a5, a8, a6, a7)),
        v15) )
  {
    if ( !a1
      || (!a8
        ? (v12 = FHOBJ::bScanLists((unsigned __int64)a1, (struct EFSOBJ *)a5, a6, a7))
        : (v12 = FHOBJ::bScanLists(a1, a5, a8, a6, a7)),
          v12) )
    {
      if ( (*a5)[11] != (const wchar_t *)((char *)*a5 + 116) )
      {
        return 1;
      }
      if ( !a4
        || (!a8
          ? (v16 = FHOBJ::bScanLists((unsigned __int64)a4, (struct EFSOBJ *)a5, a6, a7))
          : (v16 = FHOBJ::bScanLists(a4, a5, a8, a6, a7)),
            v16) )
      {
        if ( !a2 )
        {
          return 1;
        }
        if ( a8
           ? FHOBJ::bScanLists(a2, a5, a8, a6, a7)
           : (unsigned int)FHOBJ::bScanLists((unsigned __int64)a2, (struct EFSOBJ *)a5, a6, a7) )
        {
          return 1;
        }
      }
    }
  }
  return v8;
}
