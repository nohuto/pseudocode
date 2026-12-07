/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?AllocateGradientStrip@CAtlasManager@@QEAAJPEAVCAtlasEntry@@@Z
 * Callees:
 *     ??R?$default_delete@VCAtlasTexture@@@std@@QEBAXPEAVCAtlasTexture@@@Z
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CAtlasTexture>>::~out_param_t<std::unique_ptr<CAtlasTexture>>(
        __int64 a1)
{
  CAtlasTexture *v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(CAtlasTexture ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      std::default_delete<CAtlasTexture>::operator()(a1, v1);
    }
  }
}
