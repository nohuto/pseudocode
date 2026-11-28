/*
 * XREFs of ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x180068C64
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180062680 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180062700 (-Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180062760 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18006887C (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CDUIViewFrame::_GetUIFile(IUnknown **this, struct IUnknown *a2, char **a3, bool *a4)
{
  int v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  HRESULT Interface; // eax
  HRESULT (__stdcall *Stat)(IStream *, STATSTG *, DWORD); // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD v12; // edi
  ULONG (__stdcall *Release)(IStream *); // rsi
  ULONG (__stdcall *v14)(IUnknown *); // rsi
  __int64 v16; // [rsp+20h] [rbp-49h]
  IStream *pstm; // [rsp+30h] [rbp-39h] BYREF
  struct IUnknown *v18; // [rsp+38h] [rbp-31h] BYREF
  struct tagSTATSTG v19; // [rsp+40h] [rbp-29h] BYREF

  *a3 = 0LL;
  v5 = CDUIViewFrame::_AdjustLayout(this, a2, &v18, a4);
  if ( v5 >= 0 )
  {
    QueryInterface = v18->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      Interface = CStreamWithLayoutType::QueryInterface(
                    (CStreamWithLayoutType *)v18,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    (void **)&pstm);
    else
      Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))QueryInterface)(
                    v18,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    &pstm);
    v5 = Interface;
    if ( Interface >= 0 )
    {
      v19.pwcsName = 0LL;
      memset_0(&v19.type, 0, 0x48uLL);
      Stat = pstm->lpVtbl->Stat;
      if ( (char *)Stat == (char *)CStreamWithLayoutType::Stat )
        v9 = CStreamWithLayoutType::Stat((CStreamWithLayoutType *)pstm, &v19, 1u);
      else
        v9 = ((__int64 (__fastcall *)(IStream *, struct tagSTATSTG *, __int64))Stat)(pstm, &v19, 1LL);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v12 = v19.cbSize.LowPart >> 1;
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, v19.cbSize.LowPart >> 1, v16, a3);
        if ( v5 >= 0 )
          v5 = IStream_Read(pstm, *a3, 2 * v12);
      }
      Release = pstm->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      else
        ((void (__fastcall *)(IStream *))Release)(pstm);
    }
    v14 = v18->lpVtbl->Release;
    if ( (char *)v14 == (char *)CStreamWithLayoutType::Release )
      CStreamWithLayoutType::Release((CStreamWithLayoutType *)v18);
    else
      ((void (__fastcall *)(struct IUnknown *))v14)(v18);
  }
  return (unsigned int)v5;
}
