/*
 * XREFs of ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175B2C
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801F44D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?_GetDragContentsCF@@YAGXZ @ 0x180175EB8 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x180176010 (-_GetDragImageBitsCF@@YAGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x1802F5080 (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::_LoadFromDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int LayeredBitmapBits; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  struct IDataObjectVtbl *v7; // rax
  STGMEDIUM pstm; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int16 DragContentsCF; // [rsp+38h] [rbp-31h] BYREF
  int v10; // [rsp+3Ah] [rbp-2Fh]
  __int16 v11; // [rsp+3Eh] [rbp-2Bh]
  __int64 v12; // [rsp+40h] [rbp-29h]
  int v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+4Ch] [rbp-1Dh]
  __int64 v15; // [rsp+50h] [rbp-19h]
  unsigned __int16 DragImageBitsCF; // [rsp+58h] [rbp-11h] BYREF
  int v17; // [rsp+5Ah] [rbp-Fh]
  __int16 v18; // [rsp+5Eh] [rbp-Bh]
  __int64 v19; // [rsp+60h] [rbp-9h]
  int v20; // [rsp+68h] [rbp-1h]
  int v21; // [rsp+6Ch] [rbp+3h]
  __int64 v22; // [rsp+70h] [rbp+7h]
  STGMEDIUM v23; // [rsp+78h] [rbp+Fh] BYREF
  __int128 pv; // [rsp+90h] [rbp+27h] BYREF

  LayeredBitmapBits = 0;
  if ( a2 )
  {
    DragContentsCF = _GetDragContentsCF();
    v13 = 1;
    v10 = 0;
    v11 = 0;
    v12 = 0LL;
    lpVtbl = a2->lpVtbl;
    v14 = -1;
    v15 = 4LL;
    memset(&pstm, 0, sizeof(pstm));
    LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))lpVtbl->GetData)(
                          a2,
                          &DragContentsCF,
                          &pstm);
    if ( LayeredBitmapBits >= 0 )
    {
      if ( pstm.hBitmap )
      {
        IStream_Reset(pstm.pstm);
        pv = 0LL;
        if ( IStream_Read(pstm.pstm, &pv, 0x10u) >= 0 )
        {
          memset(&v23, 0, sizeof(v23));
          DragImageBitsCF = _GetDragImageBitsCF();
          v20 = 1;
          v17 = 0;
          v18 = 0;
          v19 = 0LL;
          v7 = a2->lpVtbl;
          v21 = -1;
          v22 = 1LL;
          LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))v7->GetData)(
                                a2,
                                &DragImageBitsCF,
                                &v23);
          if ( LayeredBitmapBits >= 0 )
          {
            LayeredBitmapBits = CDragDropHelper::_LoadLayeredBitmapBits(this, v23.hBitmap, SDWORD1(pv));
            ReleaseStgMedium(&v23);
          }
        }
        IStream_Reset(pstm.pstm);
      }
      else
      {
        LayeredBitmapBits = -2147467259;
      }
      ReleaseStgMedium(&pstm);
    }
  }
  return (unsigned int)LayeredBitmapBits;
}
