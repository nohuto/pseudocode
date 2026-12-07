/*
 * XREFs of ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callers:
 *     ?Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetTypeInfoFromLibId
 */

__int64 __fastcall CImpIDispatch::Invoke(
        CImpIDispatch *this,
        unsigned int a2,
        const struct _GUID *a3,
        __int16 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        VARIANTARG *pvarg,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  VARIANTARG *v9; // r14
  __int64 v14; // rax
  __int64 (__fastcall **v16)(CImpIDispatch *, __int64, __int64 *); // rax
  __int64 v17; // rdx
  int TypeInfoFromLibId; // esi
  __int64 *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rbx
  WORD v22; // r9
  WORD v23; // r8
  const GUID *v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-40h]
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  __int64 v27; // [rsp+58h] [rbp-8h] BYREF

  v9 = pvarg;
  if ( pvarg )
  {
    VariantInit(pvarg);
  }
  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
  {
    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
  }
  if ( v14 )
  {
    return 2147614721LL;
  }
  v16 = *(__int64 (__fastcall ***)(CImpIDispatch *, __int64, __int64 *))this;
  v17 = *((_QWORD *)this + 1);
  v27 = 0LL;
  TypeInfoFromLibId = (*v16)(this, v17, &v27);
  if ( TypeInfoFromLibId >= 0 )
  {
    v19 = (__int64 *)((char *)this + 32);
    v20 = *((_QWORD *)this + 4);
    if ( !v20 )
    {
      v22 = *((_WORD *)this + 13);
      v23 = *((_WORD *)this + 12);
      v24 = (const GUID *)*((_QWORD *)this + 2);
      v25 = *((_QWORD *)this + 1);
      v26 = 0LL;
      TypeInfoFromLibId = GetTypeInfoFromLibId(a4, v24, v23, v22, v25, &v26);
      if ( TypeInfoFromLibId < 0 )
      {
        goto LABEL_10;
      }
      LODWORD(pvarg) = 0;
      if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG **))(*(_QWORD *)v26 + 64LL))(v26, 0xFFFFFFFFLL, &pvarg) < 0
        || (*(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v26 + 112LL))(
             v26,
             (unsigned int)pvarg,
             (char *)this + 32) < 0 )
      {
        v20 = v26;
        *v19 = v26;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v20 = *v19;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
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
