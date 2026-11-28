/*
 * XREFs of ?QueryStatus@CBaseBar@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z @ 0x1805421D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::QueryStatus(
        CBaseBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4,
        struct _tagOLECMDTEXT *a5)
{
  return MayQSForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5);
}
