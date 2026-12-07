/*
 * XREFs of ??0CToolBand@@IEAA@XZ
 * Callers:
 *     ??0CISFBand@@IEAA@XZ
 *     ??0CMenuBand@@QEAA@XZ
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CToolBand *__fastcall CToolBand::CToolBand(CToolBand *this)
{
  __int64 v1; // rcx
  CToolBand *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 88) &= ~1u;
  *(_QWORD *)(v1 + 16) = &CToolBand::`vftable'{for `IDeskBand2'};
  *(_QWORD *)v1 = &CToolBand::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CToolbarBand::`vftable'{for `IInputObject2'};
  *(_QWORD *)(v1 + 32) = &CToolBand::`vftable'{for `IPersistStream'};
  *(_QWORD *)(v1 + 40) = &CToolbarBand::`vftable'{for `IOleCommandTarget'};
  *(_QWORD *)(v1 + 48) = &CToolbarBand::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 56) = &CToolbarBand::`vftable'{for `IFolderBandToolbar'};
  result = (CToolBand *)v1;
  *(_DWORD *)(v1 + 64) = 1;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_DWORD *)(v1 + 92) = -1;
  return result;
}
