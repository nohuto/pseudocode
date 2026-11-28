/*
 * XREFs of ?GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180581168
 * Callers:
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1805811A8 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD920 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CTileHelperBase::GetPropertyStoreShellItem(
        CTileHelperBase *this,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  GUID fmtid; // xmm0
  GUID v6; // [rsp+20h] [rbp-28h] BYREF
  DWORD pid; // [rsp+30h] [rbp-18h]

  *a4 = 0LL;
  result = *(unsigned int *)this;
  if ( (int)result >= 0 )
  {
    fmtid = a2->fmtid;
    pid = a2->pid;
    v6 = fmtid;
    return CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
             (_QWORD *)this + 2,
             (__int64)&v6,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  }
  return result;
}
