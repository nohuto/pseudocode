/*
 * XREFs of ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1803FD0B0
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F7E60 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A4B70 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval(COperationStatusService *this)
{
  int v2; // r9d
  int v3; // edx
  __int64 v4; // r10
  __int64 v5; // r8
  int v6; // ecx
  int v7; // edi
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 46);
  v3 = 0;
  if ( v2 > 0 )
  {
    v4 = *((_QWORD *)this + 22);
    v5 = 0LL;
    do
    {
      v6 = v3 + 1;
      if ( *(_QWORD *)(v4 + 8 * v5) )
        v6 = v3;
      v3 = v6;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (int)v5 < v2 );
  }
  v7 = *((_DWORD *)this + 38);
  if ( v7 > v3 )
  {
    v8 = v7 - v3;
    if ( v8 < 10 )
      v8 = 10;
    CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
      (__int64 *)this + 22,
      v8 + v2);
    do
    {
      v12 = 0LL;
      v9 = *((_QWORD *)this + 23);
      if ( v9 != *((_QWORD *)this + 25)
        || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64 *)this + 22,
                  v9 + 1) >= 0 )
      {
        v10 = *((_QWORD *)this + 23);
        *((_QWORD *)this + 23) = v10 + 1;
        v11 = (__int64 *)(*((_QWORD *)this + 22) + 8 * v10);
        if ( v11 )
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v11, &v12);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
      --v8;
    }
    while ( v8 );
  }
}
