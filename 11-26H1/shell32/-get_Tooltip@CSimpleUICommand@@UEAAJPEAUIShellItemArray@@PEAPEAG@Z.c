/*
 * XREFs of ?get_Tooltip@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802F3860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleUICommand::get_Tooltip(
        CSimpleUICommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  const WCHAR *v4; // r8

  v4 = *(const WCHAR **)(*((_QWORD *)this + 1) + 64LL);
  if ( v4 )
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v4, a3);
  else
    return 2147500037LL;
}
