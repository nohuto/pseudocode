/*
 * XREFs of ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x1801351F0
 * Callers:
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180134F34 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180045DF8 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetKeyState@CSendToMenu@@AEAAKK@Z @ 0x1804DC89C (-_GetKeyState@CSendToMenu@@AEAAKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSendToMenu::_IsDropTarget(CSendToMenu *this, struct IShellItem2 *a2)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  unsigned int v5; // edi
  struct IShellItem2Vtbl *v6; // rax
  unsigned int v7; // ecx
  CSendToMenu *v8; // rcx
  __int64 KeyState; // r8
  bool v10; // zf
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  void *v13; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+44h] [rbp-Ch] BYREF

  lpVtbl = a2->lpVtbl;
  v5 = 0;
  v14 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))lpVtbl->GetBool)(
         a2,
         &PKEY_IsSendToTarget,
         &v14) >= 0 )
  {
    if ( v14 )
    {
      v6 = a2->lpVtbl;
      v12 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))v6->BindToHandler)(
             a2,
             0LL,
             &BHID_SFUIObject,
             &GUID_00000122_0000_0000_c000_000000000046,
             &v12) >= 0 )
      {
        v7 = *((_DWORD *)this + 15);
        v13 = 0LL;
        if ( (int)UnMarshalFromGIT(v7, &GUID_0000010e_0000_0000_c000_000000000046, &v13) >= 0 )
        {
          KeyState = 1LL;
          v10 = (*((_DWORD *)this + 22) & 0x40000) == 0;
          v15 = 1;
          if ( v10 )
            KeyState = CSendToMenu::_GetKeyState(v8, 0);
          if ( (*(int (__fastcall **)(__int64, void *, __int64, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 v13,
                 KeyState,
                 0LL,
                 &v15) >= 0 )
          {
            LOBYTE(v5) = v15 != 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return v5;
}
