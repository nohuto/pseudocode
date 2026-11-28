/*
 * XREFs of ?EnumObjects@CLayoutFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18044CB80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x18044DDC0 (-Release@CLayoutFolderEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CLayoutFolder::EnumObjects(CLayoutFolder *this, HWND a2, __int64 a3, struct IEnumIDList **a4)
{
  char *v6; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx
  unsigned int v9; // edi

  v6 = (char *)operator new(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v6 + 8));
    v7[6] = 1;
    *v8 = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v7 = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
    *((_QWORD *)v7 + 4) = (char *)this - 40;
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
    v9 = QISearch(v7, &stru_180624350, &GUID_000214f2_0000_0000_c000_000000000046, (void **)a4);
    CLayoutFolderEnum::Release((CLayoutFolderEnum *)v7);
  }
  else
  {
    v9 = -2147024882;
    *a4 = 0LL;
  }
  return v9;
}
