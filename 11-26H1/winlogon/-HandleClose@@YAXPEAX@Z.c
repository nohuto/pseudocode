/*
 * XREFs of ?HandleClose@@YAXPEAX@Z @ 0x140052F94
 * Callers:
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x14004586C (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HandleClose(void *a1)
{
  if ( a1 )
    CloseHandle(a1);
}
