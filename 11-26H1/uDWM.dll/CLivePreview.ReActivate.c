/*
 * XREFs of ?ReActivate@CLivePreview@@QEAAJXZ
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 * Callees:
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::ReActivate(CLivePreview *this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v2; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 184) )
  {
    v2 = CLivePreview::Activate(this);
    v1 = v2;
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x42Au, 0LL);
    }
  }
  return v1;
}
