/*
 * XREFs of ?_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z @ 0x180224728
 * Callers:
 *     ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180224634 (-_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

__int64 __fastcall CMbnApiUtil::_GetInterfaceMgr(CMbnApiUtil *this, LPVOID *a2)
{
  PVOID *v4; // rcx
  unsigned __int32 v5; // ebx
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10Bu, &WPP_db81b2b6a7a93bdc6574831a912aaa3e_Traceguids);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = 0;
  ppv = (LPVOID *)((char *)this + 8);
  *a2 = 0LL;
  if ( *ppv )
    goto LABEL_12;
  Instance = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v4 = (PVOID *)WPP_GLOBAL_Control;
LABEL_12:
    *a2 = *ppv;
    goto LABEL_13;
  }
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10Cu, &WPP_db81b2b6a7a93bdc6574831a912aaa3e_Traceguids, Instance);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_13:
  if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x200) != 0 )
    WPP_SF_((TRACEHANDLE)v4[2], 0x10Du, &WPP_db81b2b6a7a93bdc6574831a912aaa3e_Traceguids);
  return v5;
}
