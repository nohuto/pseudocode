/*
 * XREFs of ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z
 * Callers:
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ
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
