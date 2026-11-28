/*
 * XREFs of ?GetNamedValueAndPath@COplockPropertyStore@@UEAAJPEBGPEAUtagPROPVARIANT@@HPEAPEAG@Z @ 0x180479940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::GetNamedValueAndPath(
        COplockPropertyStore *this,
        const unsigned __int16 *a2,
        struct tagPROPVARIANT *a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  if ( a5 )
    return PSGetNamedValueAndPath(*((_QWORD *)this + 5), a2, a3, a4, a5, L"OplockPropStore");
  else
    return 2147942487LL;
}
