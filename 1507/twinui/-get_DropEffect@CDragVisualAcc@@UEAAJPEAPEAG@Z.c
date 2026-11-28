/*
 * XREFs of ?get_DropEffect@CDragVisualAcc@@UEAAJPEAPEAG@Z @ 0x1804E0540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisualAcc::get_DropEffect(CDragVisualAcc *this, unsigned __int16 **a2)
{
  const OLECHAR *v2; // rax
  unsigned __int16 *v4; // rax

  v2 = &pszStr1;
  if ( *((_QWORD *)this + 14) )
    v2 = (const OLECHAR *)*((_QWORD *)this + 14);
  v4 = (unsigned __int16 *)SysAllocString(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
