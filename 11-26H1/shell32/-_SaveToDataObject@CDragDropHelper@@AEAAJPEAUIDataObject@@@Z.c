/*
 * XREFs of ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801E4C10 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180130D5C (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x180175EB8 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x180175EEC (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x180176010 (-_GetDragImageBitsCF@@YAGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::_SaveToDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  HRESULT StreamOnHGlobal; // ebx
  BOOL v5; // ecx
  struct IDataObjectVtbl *lpVtbl; // rax
  struct IDataObjectVtbl *v8; // rax
  int v9; // esi
  unsigned __int16 DragSourceHelperFlagsCF; // ax
  unsigned __int16 DragImageBitsCF; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+32h] [rbp-27h]
  __int16 v13; // [rsp+36h] [rbp-23h]
  __int64 v14; // [rsp+38h] [rbp-21h]
  int v15; // [rsp+40h] [rbp-19h]
  int v16; // [rsp+44h] [rbp-15h]
  __int64 v17; // [rsp+48h] [rbp-11h]
  STGMEDIUM ppstm; // [rsp+50h] [rbp-9h] BYREF
  __int128 pv; // [rsp+68h] [rbp+Fh] BYREF
  STGMEDIUM v20; // [rsp+78h] [rbp+1Fh] BYREF

  memset(&ppstm, 0, sizeof(ppstm));
  ppstm.tymed = 4;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, &ppstm.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = *((_QWORD *)this + 11) != 0LL;
    pv = 0LL;
    DWORD1(pv) = v5;
    if ( IStream_Write(ppstm.pstm, &pv, 0x10u) >= 0 )
    {
      memset(&v20, 0, sizeof(v20));
      v20.tymed = 1;
      StreamOnHGlobal = CDragDropHelper::_SaveLayeredBitmapBits(this, &v20.hMetaFilePict, SDWORD1(pv));
      if ( StreamOnHGlobal < 0 )
        goto LABEL_4;
      DragImageBitsCF = _GetDragImageBitsCF();
      v15 = 1;
      v12 = 0;
      v13 = 0;
      v14 = 0LL;
      lpVtbl = a2->lpVtbl;
      v16 = -1;
      v17 = 1LL;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *, __int64))lpVtbl->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &v20,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v20);
        goto LABEL_4;
      }
      IStream_Reset(ppstm.pstm);
      DragImageBitsCF = _GetDragContentsCF();
      v15 = 1;
      v12 = 0;
      v13 = 0;
      v14 = 0LL;
      v8 = a2->lpVtbl;
      v16 = -1;
      v17 = 4LL;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *, __int64))v8->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &ppstm,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
LABEL_4:
        ReleaseStgMedium(&ppstm);
        return (unsigned int)StreamOnHGlobal;
      }
    }
    v9 = *((_DWORD *)this + 51);
    if ( v9 )
    {
      DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
      StreamOnHGlobal = DataObj_SetDWORDOpt(a2, DragSourceHelperFlagsCF, v9);
      if ( StreamOnHGlobal >= 0 )
        *((_DWORD *)this + 50) = *((_DWORD *)this + 51);
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
