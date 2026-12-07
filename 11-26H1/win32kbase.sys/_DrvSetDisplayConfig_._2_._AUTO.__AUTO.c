/*
 * XREFs of _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 * Callers:
 *     _DrvSetDisplayConfig_::_2_::_AUTO::_scalar_deleting_destructor_
 *     DrvSetDisplayConfig
 * Callees:
 *     ??1AUTO_TGO@@MEAA@XZ
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DrvSetDisplayConfig_::_2_::_AUTO::__AUTO(AUTO_TGO *this)
{
  bool v1; // zf
  __int64 DxgkWin32kInterface; // rax
  void *v4; // rcx

  v1 = *((_BYTE *)this + 72) == 0;
  *(_QWORD *)this = &off_140260B08;
  if ( !v1 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(this);
    if ( (*(int (**)(void))(DxgkWin32kInterface + 280))() < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15477;
    }
  }
  FreePathsModality(*((char **)this + 6));
  FreePathsModality(*((char **)this + 7));
  FreePathsModality(*((char **)this + 8));
  v4 = (void *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  AUTO_TGO::~AUTO_TGO(this);
}
