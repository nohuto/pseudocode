/*
 * XREFs of ?GetIconAsBitmap@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall CNewItemSubCommand::GetIconAsBitmap(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  void *v5; // rcx
  HBITMAP v6; // rax

  *a4 = 0LL;
  v5 = (void *)*((_QWORD *)this + 76);
  if ( !v5 )
  {
    return -2147467263;
  }
  v6 = (HBITMAP)CopyImage(v5, 0, 0, 0, 0x2000u);
  *a4 = v6;
  if ( v6 )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
