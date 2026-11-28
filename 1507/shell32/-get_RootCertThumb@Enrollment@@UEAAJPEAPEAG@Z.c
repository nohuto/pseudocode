/*
 * XREFs of ?get_RootCertThumb@Enrollment@@UEAAJPEAPEAG@Z @ 0x1805E4540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_RootCertThumb(Enrollment *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  const OLECHAR *v3; // rcx
  __int64 v4; // rax

  v2 = 0;
  v3 = (const OLECHAR *)((char *)this + 228);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  if ( v4 )
    *a2 = SysAllocString(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
