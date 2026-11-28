/*
 * XREFs of ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18040004C
 * Callers:
 *     ?EnumObjects@CTasksFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804002F0 (-EnumObjects@CTasksFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CEnumIDListBase@@UEAAKXZ @ 0x180145460 (-Release@CEnumIDListBase@@UEAAKXZ.c)
 *     ??0CEnumIDListBase@@IEAA@XZ @ 0x180331C34 (--0CEnumIDListBase@@IEAA@XZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1804007C4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::CreateInstance(
        unsigned int a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CEnumIDListBase *v8; // rax
  CEnumIDListBase *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v8 = (CEnumIDListBase *)operator new(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    CEnumIDListBase::CEnumIDListBase(v8);
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
    *(_QWORD *)v9 = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v9 + 5) = 0LL;
    *((_DWORD *)v9 + 12) = 0;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_BYTE *)v9 + 72) = 0;
    *((_QWORD *)v9 + 10) = 0LL;
    v10 = CAppletAndTaskEnum::Init(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CEnumIDListBase::QueryInterface'::`2'::qit, &GUID_000214f2_0000_0000_c000_000000000046, ppv);
    CEnumIDListBase::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
