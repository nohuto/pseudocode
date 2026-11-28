/*
 * XREFs of ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1802CE5DC
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CDAFC (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1802C7DE0 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_PruneExts(CCDBurn *this)
{
  int v2; // ebx
  IUnknown *Ptr; // rax
  IUnknown *v4; // rdi
  struct IUnknownVtbl *lpVtbl; // rcx
  BOOL v6; // r14d
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  struct IDataObject *v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = **((_DWORD **)this + 99);
  if ( v2 > 0 )
  {
    v8 = 0LL;
    if ( (int)_CreateDataObject(&v8) >= 0 )
    {
      do
      {
        Ptr = (IUnknown *)DPA_GetPtr(*((HDPA *)this + 99), --v2);
        v4 = Ptr;
        if ( Ptr )
        {
          lpVtbl = Ptr->lpVtbl;
          v7 = 0LL;
          if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                 Ptr,
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v7) < 0 )
            goto LABEL_8;
          v6 = 0;
          v9 = 0;
          if ( (*(int (__fastcall **)(__int64, struct IDataObject *, _QWORD, _QWORD, int *))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 v8,
                 0LL,
                 0LL,
                 &v9) >= 0 )
          {
            v6 = v9 != 0;
            (*(void (**)(void))(*(_QWORD *)v7 + 40LL))();
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !v6 )
          {
LABEL_8:
            DPA_DeletePtr(*((HDPA *)this + 99), v2);
            IUnknown_SetSite(v4, 0LL);
            ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
          }
        }
      }
      while ( v2 );
      ((void (__fastcall *)(struct IDataObject *))v8->lpVtbl->Release)(v8);
    }
  }
}
