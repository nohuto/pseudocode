/*
 * XREFs of _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 */

void __fastcall SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_(void *a1, HSURF a2, void *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  int *v5[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(a1) + 88);
  SURFREF::SURFREF((SURFREF *)v5, a2, v4);
  if ( v5[4] )
  {
    SURFREF::bDeleteSurface((SURFREF *)v5, v4, 0);
  }
  SURFREF::~SURFREF(v5);
}
