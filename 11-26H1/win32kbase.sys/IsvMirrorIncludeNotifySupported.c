/*
 * XREFs of IsvMirrorIncludeNotifySupported
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IsvMirrorIncludeNotifySupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 608LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
