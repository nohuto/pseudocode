/*
 * XREFs of ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18013ACE0
 * Callers:
 *     ??0CIconListControl@@QEAA@XZ @ 0x18013ABC8 (--0CIconListControl@@QEAA@XZ.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x18023050C (--0CPathPropertyControl@@QEAA@XZ.c)
 *     ??0CDropListControlBase@@QEAA@XZ @ 0x180434680 (--0CDropListControlBase@@QEAA@XZ.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x18043470C (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ??0CTextPropertyControl@@QEAA@H@Z @ 0x1804347A0 (--0CTextPropertyControl@@QEAA@H@Z.c)
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x180439144 (--0CMVPEditControl@@QEAA@XZ.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180440F28 (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x180446184 (--0CStaticPropertyControl@@QEAA@XZ.c)
 *     CPinPropertyControl_CreateInstance @ 0x18047BFE0 (CPinPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x18013ADA8 (--0CSHAccessibleHWNDBase@@QEAA@XZ.c)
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
