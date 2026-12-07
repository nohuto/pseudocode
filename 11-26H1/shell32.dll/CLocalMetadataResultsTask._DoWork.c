/*
 * XREFs of ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLocalMetadataResultsTask::_DoWork(
        unsigned __int8 **this,
        const struct _GUID *a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *a4)
{
  struct IObjectCollection *v6; // rbx
  const struct _GUID *v7; // rdx
  int Instance; // edi
  __int64 v9; // r8
  const unsigned __int16 *const *v10; // r9
  unsigned int QueryId; // eax
  __int64 v12; // rcx
  struct IRowset *v14; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectCollection *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IObjectCollection *v17; // [rsp+80h] [rbp+30h] BYREF

  v17 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v17);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Instance = ExecuteQuery(a4, v7, (void **)&v14);
    if ( Instance >= 0 )
    {
      Instance = CLocalMetadataResultsTask::_RowsetToObjectCollection(
                   (CLocalMetadataResultsTask *)this,
                   v14,
                   v9,
                   v10,
                   v17);
      if ( Instance >= 0 )
      {
        Instance = CLocalMetadataResultsTask::_OverrideSortOrder((CLocalMetadataResultsTask *)this, v17, &v15);
        v6 = v15;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    if ( v6 )
    {
      v14 = 0LL;
      if ( (int)CMarshalInterfaceOnce<ITypeAheadProviderEventSink>::Unmarshal(
                  (CMarshaledInterface *)(this + 9),
                  (void **)&v14) >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v16, (__int64)v6);
        ((void (__fastcall *)(struct IRowset *, unsigned __int8 *, unsigned __int8 *, __int64, __int128 *))v14->lpVtbl->AddRefRows)(
          v14,
          this[14],
          this[15],
          v16[0],
          &TOID_LocalResults);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          QueryId = GetQueryId(this[14]);
          McTemplateU0q_EtwEventWriteTransfer(v12, &TypeAhead_LocalMetadataResults_Stop, QueryId);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v16);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)Instance;
}
