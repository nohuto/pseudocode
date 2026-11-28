/*
 * XREFs of ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180217708
 * Callers:
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180216130 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180216480 (-LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

__int64 __fastcall CWcmListener::_GetWcmInterfaceProperty(
        CWcmListener *this,
        const struct _GUID *a2,
        struct _INTERFACE_PROPERTIES *a3,
        struct _GUID *a4)
{
  char *v7; // r8
  int v8; // esi

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x83u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  memset_0(a4, 0, 0x248uLL);
  v7 = (char *)&pszDefault;
  if ( *((_QWORD *)a3 + 2) )
    v7 = (char *)*((_QWORD *)a3 + 2);
  v8 = StringCchCopyW((char *)&a4[1].Data4[6], 260LL, v7);
  if ( v8 >= 0 )
  {
    *a4 = *a2;
    a4[1].Data1 = *((_DWORD *)a3 + 2);
    *(_DWORD *)&a4[1].Data2 = *(_DWORD *)a3;
    *(_DWORD *)a4[1].Data4 = *((_DWORD *)a3 + 1);
    a4[1].Data4[4] = *((_BYTE *)a3 + 12);
    a4[1].Data4[5] = *((_BYTE *)a3 + 13);
    *(_DWORD *)a4[34].Data4 = *((_DWORD *)a3 + 14);
    a4[34].Data4[4] = *((_BYTE *)a3 + 60);
    a4[34].Data4[5] = *((_BYTE *)a3 + 61);
    a4[34].Data4[6] = *((_BYTE *)a3 + 14);
    a4[35].Data1 = *((_DWORD *)a3 + 16);
    *(_QWORD *)a4[35].Data4 = *((_QWORD *)a3 + 9);
    *(_QWORD *)&a4[36].Data1 = *((_QWORD *)a3 + 10);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x84u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v8);
  return (unsigned int)v8;
}
