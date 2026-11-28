/*
 * XREFs of ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18015A83C
 * Callers:
 *     ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18015A7E0 (-Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1802C40F0 (-Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 *     ?Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18054C860 (-Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@.c)
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18054DA90 (-Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO.c)
 *     ?Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180553C20 (-Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PE.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x18015AAF8 (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImpIDispatch::Invoke(
        __int64 (__fastcall ***this)(CImpIDispatch *, __int64, __int64 *),
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        VARIANTARG *pvarg,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  VARIANTARG *v9; // r14
  __int64 v14; // rax
  __int64 (__fastcall **v16)(CImpIDispatch *, __int64, __int64 *); // rax
  __int64 (__fastcall **v17)(CImpIDispatch *, __int64, __int64 *); // rdx
  int TypeInfoFromLibId; // esi
  __int64 *v19; // rdi
  __int64 (__fastcall **v20)(CImpIDispatch *, __int64, __int64 *); // rcx
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 (__fastcall **v24)(CImpIDispatch *, __int64, __int64 *); // rdx
  __int64 (__fastcall **v25)(CImpIDispatch *, __int64, __int64 *); // [rsp+20h] [rbp-40h]
  __int64 (__fastcall **v26)(CImpIDispatch *, __int64, __int64 *); // [rsp+50h] [rbp-10h] BYREF
  __int64 v27; // [rsp+58h] [rbp-8h] BYREF

  v9 = pvarg;
  if ( pvarg )
    VariantInit(pvarg);
  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
  if ( v14 )
    return 2147614721LL;
  v16 = *this;
  v17 = this[1];
  v27 = 0LL;
  TypeInfoFromLibId = (*v16)((CImpIDispatch *)this, (__int64)v17, &v27);
  if ( TypeInfoFromLibId >= 0 )
  {
    v19 = (__int64 *)(this + 4);
    v20 = this[4];
    if ( !v20 )
    {
      v22 = *((unsigned __int16 *)this + 13);
      v23 = *((unsigned __int16 *)this + 12);
      v24 = this[2];
      v25 = this[1];
      v26 = 0LL;
      TypeInfoFromLibId = GetTypeInfoFromLibId(a4, v24, v23, v22, v25, &v26);
      if ( TypeInfoFromLibId < 0 )
        goto LABEL_10;
      LODWORD(pvarg) = 0;
      if ( (*((int (__fastcall **)(__int64, __int64, VARIANTARG **))*v26 + 8))((__int64)v26, 0xFFFFFFFFLL, &pvarg) < 0
        || (*((int (__fastcall **)(__int64, _QWORD, char *))*v26 + 14))(
             (__int64)v26,
             (unsigned int)pvarg,
             (char *)this + 32) < 0 )
      {
        v20 = v26;
        *v19 = (__int64)v26;
      }
      else
      {
        (*((void (__fastcall **)(__int64 (__fastcall **)(CImpIDispatch *, __int64, __int64 *)))*v26 + 2))(v26);
        v20 = (__int64 (__fastcall **)(CImpIDispatch *, __int64, __int64 *))*v19;
      }
    }
    (*((void (__fastcall **)(__int64 (__fastcall **)(CImpIDispatch *, __int64, __int64 *)))*v20 + 1))(v20);
    v21 = *v19;
    SetErrorInfo(0, 0LL);
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, struct tagDISPPARAMS *, VARIANTARG *, struct tagEXCEPINFO *, unsigned int *))(*(_QWORD *)v21 + 88LL))(
                          v21,
                          v27,
                          a2,
                          a5,
                          a6,
                          v9,
                          a8,
                          a9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
LABEL_10:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return (unsigned int)TypeInfoFromLibId;
}
