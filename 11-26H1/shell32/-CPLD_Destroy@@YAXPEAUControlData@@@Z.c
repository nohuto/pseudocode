/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18007648C
 * Callers:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x180076D58 (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1803E7774 (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803EB2F8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1803DD848 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 */

void __fastcall CPLD_Destroy(struct ControlData *a1)
{
  struct _DSA *v2; // rcx
  int *v3; // rdi
  void *v4; // rcx
  int v5; // edi
  LPWSTR *ItemPtr; // rax
  struct _DSA *v7; // rcx
  int v8; // edi
  _BYTE *Ptr; // rax
  struct _DPA *v10; // rcx

  v2 = *(struct _DSA **)a1;
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (int *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    v5 = *v3;
    while ( 1 )
    {
      --v5;
      v7 = (struct _DSA *)*((_QWORD *)a1 + 1);
      if ( v5 < 0 )
        break;
      ItemPtr = (LPWSTR *)DSA_GetItemPtr(v7, v5);
      Str_SetPtrW(ItemPtr, 0LL);
    }
    DSA_Destroy(v7);
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    CPLD_FlushRegModules(a1);
    v8 = **((_DWORD **)a1 + 3);
    while ( 1 )
    {
      --v8;
      v10 = (struct _DPA *)*((_QWORD *)a1 + 3);
      if ( v8 < 0 )
        break;
      Ptr = DPA_GetPtr(v10, (unsigned int)v8);
      if ( (Ptr[4] & 1) == 0 )
        LocalFree(Ptr);
    }
    DPA_Destroy(v10);
  }
  v4 = (void *)*((_QWORD *)a1 + 2);
  if ( v4 )
    LocalFree(v4);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
}
