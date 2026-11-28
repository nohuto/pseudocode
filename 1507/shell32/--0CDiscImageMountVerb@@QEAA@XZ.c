/*
 * XREFs of ??0CDiscImageMountVerb@@QEAA@XZ @ 0x1802CDB30
 * Callers:
 *     CDiscImageMountVerb_CreateInstance @ 0x1802CF980 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x180125F60 (--0CExecuteCommandBase@@QEAA@XZ.c)
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::CDiscImageMountVerb(CDiscImageMountVerb *this)
{
  CDiscImageMountVerb *v1; // rcx

  CExecuteCommandBase::CExecuteCommandBase(this);
  *((_QWORD *)v1 + 2) = &CDiscImageMountVerb::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)v1 = &CDiscImageMountVerb::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 3) = &CDiscImageMountVerb::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)v1 + 4) = &CDiscImageMountVerb::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)v1 + 14) = &CDiscImageMountVerb::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)v1 + 15) = &CDiscImageMountVerb::`vftable'{for `IVerifyingTrustInputs'};
  return v1;
}
