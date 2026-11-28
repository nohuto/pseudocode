/*
 * XREFs of COpenControlPanel_CreateInstance @ 0x180374370
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1801619C0 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802BDE1C (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180373640 (-QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COpenControlPanel_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CExecuteCommandBase *v6; // rax
  CExecuteCommandBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CExecuteCommandBase *)operator new(0x2B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v6);
    *((_QWORD *)v7 + 18) = 0LL;
    *((_QWORD *)v7 + 2) = &COpenControlPanel::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v7 = &COpenControlPanel::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &COpenControlPanel::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v7 + 19) = 0LL;
    *((_QWORD *)v7 + 4) = &COpenControlPanel::`vftable'{for `IObjectWithSelection'};
    *((_DWORD *)v7 + 40) = 0;
    *((_QWORD *)v7 + 14) = &COpenControlPanel::`vftable'{for `IOpenControlPanel'};
    *((_BYTE *)v7 + 684) = 1;
    *((_QWORD *)v7 + 15) = &COpenControlPanel::`vftable'{for `IControlPanelPrivate'};
    *((_QWORD *)v7 + 16) = &COpenControlPanel::`vftable'{for `IInitializeCommand'};
    *((_WORD *)v7 + 82) = 0;
    Interface = COpenControlPanel::QueryInterface(v7, a2, a3);
    CExecuteCommandBase::Release(v7);
  }
  return Interface;
}
