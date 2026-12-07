/*
 * XREFs of ??0CPropertyControlBase@@IEAA@HH@Z
 * Callers:
 *     ??0CCalendarControl@@QEAA@XZ
 *     ??0CDropListControlBase@@QEAA@XZ
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ
 *     ??0CIconListControl@@QEAA@XZ
 *     ??0CMVPEditControl@@QEAA@XZ
 *     ??0CPathPropertyControl@@QEAA@XZ
 *     ??0CStaticPropertyControl@@QEAA@XZ
 *     ??0CTextPropertyControl@@QEAA@H@Z
 *     CPinPropertyControl_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ
 */

CPropertyControlBase *__fastcall CPropertyControlBase::CPropertyControlBase(CPropertyControlBase *this)
{
  __int64 v1; // rcx
  int v2; // r9d
  __int64 v3; // r10
  _QWORD *v4; // rcx
  CPropertyControlBase *result; // rax
  int v6; // r8d

  CObjectWithSite::CObjectWithSite(this);
  CSHAccessibleHWNDBase::CSHAccessibleHWNDBase((CSHAccessibleHWNDBase *)(v1 + 16));
  *(_DWORD *)(v3 + 152) = v2;
  *v4 = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *(_QWORD *)v3 = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v3 + 24) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v3 + 32) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *(_QWORD *)(v3 + 56) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *(_QWORD *)(v3 + 64) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *(_QWORD *)(v3 + 72) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *(_QWORD *)(v3 + 80) = 0LL;
  *(_QWORD *)(v3 + 88) = 0LL;
  *(_QWORD *)(v3 + 176) = 0LL;
  *(_QWORD *)(v3 + 184) = 0LL;
  *(_QWORD *)(v3 + 240) = 0LL;
  *(_QWORD *)(v3 + 320) = 0LL;
  result = (CPropertyControlBase *)v3;
  *(_DWORD *)(v3 + 192) = -1;
  *(_DWORD *)(v3 + 196) = 1;
  *(_DWORD *)(v3 + 208) = v6;
  *(_DWORD *)(v3 + 144) = 16;
  return result;
}
