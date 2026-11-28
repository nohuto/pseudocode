/*
 * XREFs of ?v_ShutdownServices@CInputHostLayout@@MEAAJPEAUIProfferService@@@Z @ 0x180110C40
 * Callers:
 *     ?ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z @ 0x1801106F0 (-ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::v_ShutdownServices(PTP_WORK *this, struct IProfferService *a2)
{
  CloseThreadpoolWork(this[31]);
  return 0LL;
}
