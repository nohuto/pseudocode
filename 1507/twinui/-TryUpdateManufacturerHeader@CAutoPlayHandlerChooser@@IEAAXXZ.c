/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801EFD64
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801ED20C (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801EF6C0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(DirectUI::Element **this)
{
  __int64 v2; // rax
  __int64 v3; // r9
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // [rsp+50h] [rbp+8h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  if ( (dword_180732328 & 1) == 0 )
  {
    dword_1807311E4 = 0;
    qword_1807311E8 = 0LL;
    dword_180732328 |= 1u;
    *(DEVPROPKEY *)byte_1807311D0 = DEVPKEY_DeviceContainer_Manufacturer;
  }
  if ( (int)DevGetObjectProperties(2LL, this + 4, 4LL, 1LL) >= 0 && v6 == 1 && *(_DWORD *)(v8 + 16) == 0x2000 )
  {
    v2 = *(_QWORD *)v8 - *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1;
    if ( *(_QWORD *)v8 == *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1 )
      v2 = *(_QWORD *)(v8 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data4;
    if ( !v2 )
    {
      v3 = *(_QWORD *)(v8 + 40);
      if ( v3 )
      {
        if ( *(_DWORD *)(v8 + 32) == 18 )
        {
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9907LL, &pv, v3) >= 0 )
          {
            v4 = StrToID(L"eRecommendedGroupTitle");
            Descendent = DirectUI::Element::FindDescendent(this[29], v4);
            if ( Descendent )
              DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            CoTaskMemFree(pv);
          }
          DevFreeObjectProperties(v6, v8);
        }
      }
    }
  }
}
