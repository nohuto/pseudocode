/*
 * XREFs of ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_CreateElementForInterrupt(
        COperationStatusTile *this,
        struct IOperationInterrupt *a2,
        struct DirectUI::Element **a3)
{
  const struct CDUIResourceManager *v6; // rcx
  struct DirectUI::Element *v7; // r8
  unsigned int *v8; // r9
  __int64 v9; // rcx
  int ProgressValues; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  void (__fastcall *v13)(struct IOperationInterrupt *, char *); // rdi
  int v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  unsigned __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  struct IConfirmationInterrupt *v18; // [rsp+58h] [rbp-18h] BYREF
  struct IConflictInterrupt *v19; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  if ( (**(int (__fastcall ***)(struct IOperationInterrupt *, GUID *, struct IConfirmationInterrupt **))a2)(
         a2,
         &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
         &v18) < 0 )
  {
    v19 = 0LL;
    ProgressValues = (**(__int64 (__fastcall ***)(struct IOperationInterrupt *, GUID *, struct IConflictInterrupt **))a2)(
                       a2,
                       &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
                       &v19);
    if ( ProgressValues >= 0 )
    {
      v17 = 0LL;
      ProgressValues = COperationStatusTileCache::GetProgressValues(
                         (COperationStatusTile *)((char *)this + 408),
                         0LL,
                         0LL,
                         0LL,
                         &v17,
                         0LL,
                         0LL);
      if ( ProgressValues >= 0 )
      {
        ProgressValues = ConflictInterruptElement::s_CreateInstance(
                           v11,
                           v17,
                           *((_DWORD *)this + 36),
                           v19,
                           *((struct IUnknown **)this + 11),
                           *(_QWORD *)(*((_QWORD *)this + 19) + 240LL),
                           v15,
                           v16,
                           (__int64 *)a3);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0q_EtwEventWriteTransfer(v12, &OperationManager_ConflictCreated_Info, *((unsigned int *)this + 24));
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  }
  else
  {
    (*(void (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)v18 + 64LL))(v18, (char *)this + 392);
    ProgressValues = ConfirmationInterruptElement::s_CreateInstance(v6, v18, v7, v8, a3);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v9, &OperationManager_ConfirmationCreated_Info, *((unsigned int *)this + 24));
    }
  }
  if ( ProgressValues >= 0 )
  {
    v13 = *(void (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 40LL);
    CoTaskMemFree(*((LPVOID *)this + 48));
    v13(a2, (char *)this + 384);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  return (unsigned int)ProgressValues;
}
