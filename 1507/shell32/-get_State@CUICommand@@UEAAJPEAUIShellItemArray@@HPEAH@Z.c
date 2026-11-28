/*
 * XREFs of ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x180113DC0
 * Callers:
 *     ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180113E50 (-GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180113FD8 (-get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18022EB10 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 */

__int64 __fastcall CUICommand::get_State(struct IUnknown **this, struct IShellItemArray *a2, int a3, int *a4)
{
  struct IUnknown *v8; // r8
  int v9; // esi
  IUnknown *v11; // r15
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[4]; // [rsp+3Ch] [rbp-14h] BYREF

  if ( ((_BYTE)this[4] & 1) != 0 )
  {
    *a4 = 2;
    v9 = CUICommand::EnumSubCommands((CUICommand *)this, (struct IEnumUICommand **)&punk);
    if ( v9 >= 0 )
    {
      v11 = punk;
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].Release)(punk);
      while ( 1 )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, IUnknown **, int *))v11->lpVtbl[1].QueryInterface)(
               v11,
               1LL,
               &punk,
               &v13);
        if ( v9 < 0 || !v13 )
          break;
        IUnknown_SetSite(punk, *(this - 1));
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, _BYTE *))punk->lpVtbl[2].AddRef)(
          punk,
          a2,
          0LL,
          v14);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( (v14[0] & 2) == 0 )
        {
          *a4 = 0;
          break;
        }
      }
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    v8 = this[2];
    if ( !v8 )
      v8 = *(this - 1);
    return (unsigned int)CWVTASKITEM::get_State(
                           (CWVTASKITEM *)this,
                           (const struct tagWVTASKITEM *)*(this - 3),
                           v8,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)v9;
}
