/*
 * XREFs of ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x18039AB08
 * Callers:
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18039AE30 (-CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x1802C04B0 (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::CCDBurnFolderViewCB(
        CCDBurnFolderViewCB *this,
        struct CCDBurnFolder *a2)
{
  CMergedFolderViewCB::CMergedFolderViewCB(this, (const struct _ITEMIDLIST_ABSOLUTE **)a2);
  *((_QWORD *)this + 11) = a2;
  *(_QWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
