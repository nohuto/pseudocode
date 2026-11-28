/*
 * XREFs of ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1801FCE10
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FC4EC (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801F6594 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CCDBurn::_PruneExts(HDPA *this)
{
  INT_PTR v2; // rsi
  INT_PTR v3; // r15
  IUnknown *Ptr; // rax
  IUnknown *v5; // r14
  BOOL v6; // r12d
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  struct IDataObject *v8; // [rsp+40h] [rbp-20h] BYREF
  BOOL v9; // [rsp+48h] [rbp-18h] BYREF

  v2 = *(int *)this[99];
  if ( (int)v2 > 0 && (int)_CreateDataObject(&v8) >= 0 )
  {
    v3 = v2;
    do
    {
      --v3;
      LODWORD(v2) = v2 - 1;
      Ptr = (IUnknown *)g_pfn_DPA_GetPtr(this[99], v3);
      v5 = Ptr;
      if ( Ptr )
      {
        v6 = 0;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))Ptr->lpVtbl->QueryInterface)(
               Ptr,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v7) < 0 )
          goto LABEL_9;
        if ( (*(int (__fastcall **)(__int64, struct IDataObject *, _QWORD, _QWORD, BOOL *))(*(_QWORD *)v7 + 24LL))(
               v7,
               v8,
               0LL,
               0LL,
               &v9) >= 0 )
        {
          v6 = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !v6 )
        {
LABEL_9:
          g_pfn_DPA_DeletePtr(this[99], v2);
          IUnknown_SetSite(v5, 0LL);
          ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        }
      }
    }
    while ( (_DWORD)v2 );
    ((void (__fastcall *)(struct IDataObject *))v8->lpVtbl->Release)(v8);
  }
}
