/*
 * XREFs of ?HandleClose@@YAXPEAX@Z
 * Callers:
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall HandleClose(void *a1)
{
  if ( a1 )
  {
    CloseHandle(a1);
  }
}
