/*
 * XREFs of ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x18019DBC0
 * Callers:
 *     ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18019DBB0 (-GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18019DD28 (-get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18019DDD0 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommand::get_State(struct IUnknown **this, struct IShellItemArray *a2, int a3, int *a4)
{
  struct IUnknown *v8; // r8
  int v9; // edi
  struct IEnumUICommand *v11; // r14
  IUnknown *v12; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h] BYREF
  struct IEnumUICommand *v15; // [rsp+40h] [rbp-10h] BYREF

  if ( ((_BYTE)this[4] & 1) != 0 )
  {
    *a4 = 2;
    v15 = 0LL;
    v9 = CUICommand::EnumSubCommands((CUICommand *)this, &v15);
    if ( v9 >= 0 )
    {
      v11 = v15;
      punk = 0LL;
      v14 = 0;
      (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v15 + 40LL))(v15);
      while ( 1 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IEnumUICommand *, __int64, IUnknown **, int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               1LL,
               &punk,
               &v14);
        if ( v9 < 0 || !v14 )
          break;
        v12 = *(this - 1);
        LODWORD(v15) = 0;
        IUnknown_SetSite(punk, v12);
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, struct IEnumUICommand **))punk->lpVtbl[2].AddRef)(
          punk,
          a2,
          0LL,
          &v15);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( ((unsigned __int8)v15 & 2) == 0 )
        {
          *a4 = 0;
          break;
        }
      }
      (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v11 + 16LL))(v11);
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
