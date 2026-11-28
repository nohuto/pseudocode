/*
 * XREFs of ?GetNamedValue@COplockPropertyStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180479910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::GetNamedValue(
        COplockPropertyStore *this,
        const unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  return PSGetNamedValueAndPath(*((_QWORD *)this + 6), a2, a3, 0LL, 0LL, 0LL);
}
