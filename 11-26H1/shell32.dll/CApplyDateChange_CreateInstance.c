/*
 * XREFs of ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CApplyDateChange@@QEAA@AEBU_tagpropertykey@@U_FILETIME@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CApplyDateChange@@UEAAKXZ
 */

__int64 __fastcall CApplyDateChange_CreateInstance(
        const struct _tagpropertykey *a1,
        struct _FILETIME a2,
        IID *riid,
        void **ppv)
{
  unsigned int v8; // edi
  CApplyDateChange *v9; // rax
  CApplyDateChange *v10; // rax
  CApplyDateChange *v11; // rbx

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CApplyDateChange *)operator new(0x30uLL);
  if ( v9 )
  {
    v10 = CApplyDateChange::CApplyDateChange(v9, a1, a2);
    v11 = v10;
    if ( v10 )
    {
      v8 = QISearch(v10, &stru_180623F50, riid, ppv);
      CApplyDateChange::Release(v11);
    }
  }
  return v8;
}
