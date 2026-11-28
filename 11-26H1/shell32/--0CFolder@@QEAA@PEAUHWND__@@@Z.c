/*
 * XREFs of ??0CFolder@@QEAA@PEAUHWND__@@@Z @ 0x180551ADC
 * Callers:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x180551C10 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ @ 0x18006248C (--0CObjectSafety@@QEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CFolder *__fastcall CFolder::CFolder(CFolder *this, HWND a2)
{
  __int64 v2; // r9
  __int64 v3; // r9
  int v4; // r11d
  _QWORD *v5; // rcx
  CFolder *result; // rax
  __int64 v7; // rdx

  CObjectSafety::CObjectSafety((CFolder *)((char *)this + 16));
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)(v2 + 48) = &IID_Folder3;
  *(_QWORD *)(v2 + 56) = &LIBID_Shell32;
  *(_DWORD *)(v2 + 64) = 1;
  CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v2 + 80));
  *(_DWORD *)(v3 + 96) = v4;
  *(_QWORD *)(v3 + 8) = &CFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)v3 = &CFolder::`vftable'{for `Folder3'};
  *(_QWORD *)(v3 + 16) = &CFolder::`vftable'{for `CObjectSafety'};
  *(_QWORD *)(v3 + 32) = &CFolder::`vftable'{for `IShellService'};
  *(_QWORD *)(v3 + 40) = &CFolder::`vftable'{for `CImpIDispatch'};
  *v5 = &CFolder::`vftable'{for `CObjectWithSite'};
  result = (CFolder *)v3;
  *(_QWORD *)(v3 + 104) = 0LL;
  *(_QWORD *)(v3 + 112) = 0LL;
  *(_QWORD *)(v3 + 120) = 0LL;
  *(_QWORD *)(v3 + 128) = 0LL;
  *(_QWORD *)(v3 + 136) = 0LL;
  *(_QWORD *)(v3 + 144) = v7;
  *(_QWORD *)(v3 + 152) = 0LL;
  return result;
}
