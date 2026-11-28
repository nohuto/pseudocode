/*
 * XREFs of ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x1803378E0
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x180340600 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18012BEE8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall COperationStatusService::_AddTileForPendingRemoval(
        COperationStatusService *this,
        struct IUnknown *a2)
{
  int v3; // edi
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 46) - 1;
  v5 = -2147467259;
  if ( v3 < 0 )
  {
LABEL_8:
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v10, (__int64)a2);
    v5 = 0;
    v8 = *((_QWORD *)this + 23);
    if ( v8 != *((_QWORD *)this + 25)
      || (v5 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 (char *)this + 176,
                 v8 + 1),
          v5 >= 0) )
    {
      ++*((_QWORD *)this + 23);
      if ( *((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 23) != 8 )
        AgileGitPtr::AgileGitPtr(
          (AgileGitPtr *)(*((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 23) - 8),
          (const struct AgileGitPtr *)&v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  else
  {
    v6 = 8LL * v3;
    while ( v5 < 0 )
    {
      v7 = *((_QWORD *)this + 22);
      if ( !*(_QWORD *)(v6 + v7) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)(v7 + 8LL * v3), a2);
        v5 = 0;
      }
      v6 -= 8LL;
      if ( --v3 < 0 )
      {
        if ( v5 >= 0 )
          return (unsigned int)v5;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v5;
}
