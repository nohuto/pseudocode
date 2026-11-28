/*
 * XREFs of ?get_SspHyperLink@Enrollment@@UEAAJPEAPEAG@Z @ 0x1805E45D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_SspHyperLink(Enrollment *this, unsigned __int16 **a2)
{
  const OLECHAR *v2; // rcx

  v2 = (const OLECHAR *)*((_QWORD *)this + 163);
  if ( !v2 )
    return 2147500037LL;
  *a2 = SysAllocString(v2);
  return 0LL;
}
