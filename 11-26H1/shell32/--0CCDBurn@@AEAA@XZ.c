/*
 * XREFs of ??0CCDBurn@@AEAA@XZ @ 0x18007393C
 * Callers:
 *     CCDBurn_CreateInstance @ 0x1800738C0 (CCDBurn_CreateInstance.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1801AE980 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801BC8B4 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801BDC1C (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_Erase@@YAJH@Z @ 0x1802C2498 (-CDBurn_Erase@@YAJH@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1802C4230 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CCDBurn *__fastcall CCDBurn::CCDBurn(CCDBurn *this)
{
  __int64 v1; // rcx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 128) = 1;
  *(_QWORD *)(v1 + 16) = &CCDBurn::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v1 = &CCDBurn::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CCDBurn::`vftable'{for `IContextMenu'};
  *(_QWORD *)(v1 + 32) = &CCDBurn::`vftable'{for `IShellPropSheetExt'};
  *(_QWORD *)(v1 + 40) = &CCDBurn::`vftable'{for `IDropTarget'};
  *(_QWORD *)(v1 + 48) = &CCDBurn::`vftable'{for `IPersistFile'};
  *(_QWORD *)(v1 + 56) = &CCDBurn::`vftable'{for `ICDBurn'};
  *(_QWORD *)(v1 + 64) = &CCDBurn::`vftable'{for `ICDBurnPriv'};
  *(_QWORD *)(v1 + 72) = &CCDBurn::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v1 + 80) = &CCDBurn::`vftable'{for `IDriveFolderExt'};
  *(_QWORD *)(v1 + 88) = &CCDBurn::`vftable'{for `INamespaceWalkCB'};
  *(_QWORD *)(v1 + 96) = &CCDBurn::`vftable'{for `IWizardSite'};
  *(_QWORD *)(v1 + 104) = &CCDBurn::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 112) = &CCDBurn::`vftable'{for `IQueryCancelAutoPlay'};
  *(_QWORD *)(v1 + 120) = &CCDBurn::`vftable'{for `IShellServiceObject'};
  return (CCDBurn *)v1;
}
