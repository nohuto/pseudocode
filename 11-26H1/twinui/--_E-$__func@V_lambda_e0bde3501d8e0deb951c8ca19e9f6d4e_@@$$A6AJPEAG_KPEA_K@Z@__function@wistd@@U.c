/*
 * XREFs of ??_E?$__func@V_lambda_e0bde3501d8e0deb951c8ca19e9f6d4e_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180372690
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_e0bde3501d8e0deb951c8ca19e9f6d4e_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
