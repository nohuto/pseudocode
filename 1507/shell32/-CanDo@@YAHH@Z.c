/*
 * XREFs of ?CanDo@@YAHH@Z @ 0x18001622C
 * Callers:
 *     ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180016160 (-GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18021A348 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028381C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180379C30 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x180016370 (SHGetThreadUndoManager.c)
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x1800164AC (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ @ 0x1800165B0 (-IsUndoRedoInProgress@CUndoManager@@UEAAJXZ.c)
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x1800166A0 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180016700 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800167A0 (-QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CanDo(int a1)
{
  unsigned int v2; // edi
  __int64 (__fastcall *v3)(CUndoManager *__hidden, const struct _GUID *, void **); // rsi
  int Interface; // eax
  int (*v5)(CUndoManager *__hidden); // rsi
  __int64 (__fastcall **v7)(CUndoManager *__hidden, const struct _GUID *, void **); // rax
  int (*v8)(CUndoManager *__hidden, unsigned __int16 **); // rsi
  int LastUndoDescription; // eax
  BSTR bstrString; // [rsp+20h] [rbp-20h] BYREF
  CUndoManager *v12; // [rsp+28h] [rbp-18h] BYREF
  CUndoManager *v13; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  v12 = 0LL;
  if ( !(unsigned int)SHGetThreadUndoManager((void **)&v12) )
  {
    v13 = 0LL;
    v3 = **(__int64 (__fastcall ***)(CUndoManager *__hidden, const struct _GUID *, void **))v12;
    if ( v3 == CUndoManager::QueryInterface )
      Interface = CUndoManager::QueryInterface(v12, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v13);
    else
      Interface = v3(v12, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v13);
    if ( Interface < 0 )
      goto LABEL_13;
    v5 = *(int (**)(CUndoManager *__hidden))(*(_QWORD *)v13 + 168LL);
    if ( !(v5 == CUndoManager::IsUndoRedoInProgress
         ? CUndoManager::IsUndoRedoInProgress(v13)
         : ((__int64 (__fastcall *)(CUndoManager *))v5)(v13)) )
      goto LABEL_13;
    bstrString = 0LL;
    v7 = *(__int64 (__fastcall ***)(CUndoManager *__hidden, const struct _GUID *, void **))v12;
    if ( a1 )
    {
      v8 = (int (*)(CUndoManager *__hidden, unsigned __int16 **))v7[12];
      if ( v8 == CUndoManager::GetLastUndoDescription )
      {
        LastUndoDescription = CUndoManager::GetLastUndoDescription(v12, &bstrString);
        goto LABEL_11;
      }
    }
    else
    {
      v8 = (int (*)(CUndoManager *__hidden, unsigned __int16 **))v7[13];
      if ( v8 == CUndoManager::GetLastRedoDescription )
      {
        LastUndoDescription = CUndoManager::GetLastRedoDescription(v12, &bstrString);
        goto LABEL_11;
      }
    }
    LastUndoDescription = ((__int64 (__fastcall *)(CUndoManager *, BSTR *))v8)(v12, &bstrString);
LABEL_11:
    if ( LastUndoDescription >= 0 )
    {
      v2 = 1;
      SysFreeString(bstrString);
    }
LABEL_13:
    ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v13);
  }
  ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v12);
  return v2;
}
