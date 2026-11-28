/*
 * XREFs of ?NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z @ 0x1801E7CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z @ 0x18033EFB4 (-NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDefViewSink::NotifyDispatchEvent(CDefViewSink *this, int a2, struct tagVARIANT *a3)
{
  CDefView *v3; // rcx
  __int64 result; // rax

  v3 = (CDefView *)*((_QWORD *)this + 4);
  result = 0LL;
  if ( v3 )
    return CDefView::NotifyDispatchEvent(v3, a2, a3);
  return result;
}
