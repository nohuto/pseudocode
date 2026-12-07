/*
 * XREFs of ?EnableVmBusChannel@@YAJPEAVDXGVMBUSCHANNEL@@_N@Z
 * Callers:
 *     ?EnableVmBusChannel@DXGVAILGUESTOBJECT@@QEAAJ_N@Z
 *     ?EnableVmBusChannel@DXGVAILOBJECT@@QEAAJXZ
 * Callees:
 *     ?Enable@DXGVMBUSCHANNEL@@QEAAJ_N@Z
 */

__int64 __fastcall EnableVmBusChannel(struct DXGVMBUSCHANNEL *a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return DXGVMBUSCHANNEL::Enable(a1, a2);
  }
  return result;
}
