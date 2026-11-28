/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18023712C
 * Callers:
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x1802371F0 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x1802373F0 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x1802AAED0 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x1802DB6A0 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802DB710 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802DB790 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x18038ADBC (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
