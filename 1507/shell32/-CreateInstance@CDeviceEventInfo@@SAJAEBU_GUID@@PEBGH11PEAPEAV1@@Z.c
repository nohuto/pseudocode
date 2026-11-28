/*
 * XREFs of ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x18026B350
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18026BD30 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x18026ACA0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?Init@CDeviceEventInfo@@IEAAJAEBU_GUID@@PEBGH11@Z @ 0x18026C400 (-Init@CDeviceEventInfo@@IEAAJAEBU_GUID@@PEBGH11@Z.c)
 */

__int64 __fastcall CDeviceEventInfo::CreateInstance(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct CDeviceEventInfo **a6)
{
  int v10; // edi
  CDeviceEventInfo *v11; // rbx

  v10 = -2147024882;
  v11 = (CDeviceEventInfo *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v11 )
    *(_QWORD *)v11 = &CDeviceEventInfo::`vftable';
  else
    v11 = 0LL;
  if ( v11 )
  {
    v10 = CDeviceEventInfo::Init(v11, a1, a2, a3, a4, a5);
    if ( v10 >= 0 )
    {
      *a6 = v11;
      v11 = 0LL;
    }
    if ( v11 )
      CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v11, 1);
  }
  return (unsigned int)v10;
}
