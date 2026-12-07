/*
 * XREFs of IshfontCreatePublicSupported
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IshfontCreatePublicSupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1760LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
