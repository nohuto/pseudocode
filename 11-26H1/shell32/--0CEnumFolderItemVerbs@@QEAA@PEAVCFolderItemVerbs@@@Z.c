/*
 * XREFs of ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18054F098
 * Callers:
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18054F590 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1805503B0 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ @ 0x18006248C (--0CObjectSafety@@QEAA@XZ.c)
 */

CEnumFolderItemVerbs *__fastcall CEnumFolderItemVerbs::CEnumFolderItemVerbs(
        CEnumFolderItemVerbs *this,
        struct CFolderItemVerbs *a2)
{
  CEnumFolderItemVerbs *v2; // r8
  _QWORD *v3; // rcx
  __int64 v4; // rdx

  CObjectSafety::CObjectSafety((CEnumFolderItemVerbs *)((char *)this + 8));
  *((_QWORD *)v2 + 3) = 1LL;
  *v3 = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *(_QWORD *)v2 = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)v2 + 4) = v4;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 80));
  return v2;
}
