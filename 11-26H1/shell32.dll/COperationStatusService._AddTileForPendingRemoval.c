/*
 * XREFs of ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::_AddTileForPendingRemoval(
        COperationStatusService *this,
        struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  struct IUnknown **v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = -2147467259;
  v5 = (unsigned int)(*((_DWORD *)this + 46) - 1);
  if ( (int)v5 < 0 )
  {
LABEL_7:
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v11, (__int64)a2);
    v4 = 0;
    v7 = *((_QWORD *)this + 23);
    if ( v7 != *((_QWORD *)this + 25)
      || (v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 176,
                 v7 + 1),
          v4 >= 0) )
    {
      v8 = *((_QWORD *)this + 23);
      *((_QWORD *)this + 23) = v8 + 1;
      v9 = (__int64 *)(*((_QWORD *)this + 22) + 8 * v8);
      if ( v9 )
      {
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v9, &v11);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  else
  {
    while ( v4 < 0 )
    {
      v6 = (struct IUnknown **)(*((_QWORD *)this + 22) + 8 * v5);
      if ( !*v6 )
      {
        ATL::AtlComPtrAssign(v6, a2);
        v4 = 0;
      }
      v5 = (unsigned int)(v5 - 1);
      if ( (int)v5 < 0 )
      {
        if ( v4 >= 0 )
        {
          return (unsigned int)v4;
        }
        goto LABEL_7;
      }
    }
  }
  return (unsigned int)v4;
}
