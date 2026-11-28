/*
 * XREFs of ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x180217844
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180219114 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x180215938 (--$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA-AV-$unique_ptr@U_WNF_CONTEXT@@U-$default_dele.c)
 *     ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180215DDC (--4-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEA.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x1802189C4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
        CWcmListener *this,
        const struct _GUID *a2,
        struct _INTERFACE_PROPERTIES *a3,
        struct _WNF_STATE_NAME a4)
{
  void **unique; // rax
  CWcmListener *v8; // rcx
  struct _WNF_CONTEXT *v9; // rbx
  int v10; // edi
  PVOID *v11; // rcx
  struct _WNF_CONTEXT *v13; // [rsp+20h] [rbp-38h] BYREF
  void *v14[6]; // [rsp+28h] [rbp-30h] BYREF

  v14[1] = (void *)-2LL;
  v13 = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  unique = (void **)wil::make_unique_nothrow<_WNF_CONTEXT,>(v14);
  wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=((void **)&v13, unique);
  v8 = (CWcmListener *)v14[0];
  if ( v14[0] )
    operator delete(v14[0]);
  v9 = v13;
  if ( v13 )
  {
    *(_QWORD *)v13 = this;
    *((_DWORD *)v9 + 2) = 3;
    *(struct _GUID *)((char *)v9 + 12) = *a2;
    *((_QWORD *)v9 + 4) = 0LL;
    *(struct _WNF_STATE_NAME *)((char *)v9 + 44) = a4;
    *((_QWORD *)a3 + 6) = v9;
    v10 = CWcmListener::_SubscribeWnf(v8, v9);
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( v10 >= 0 )
    {
      v9 = 0LL;
      v13 = 0LL;
    }
  }
  else
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    v10 = -2147024882;
  }
  if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 4) != 0 )
    WPP_SF_D((TRACEHANDLE)v11[2], 0x20u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v10);
  if ( v9 )
    operator delete(v9);
  return (unsigned int)v10;
}
