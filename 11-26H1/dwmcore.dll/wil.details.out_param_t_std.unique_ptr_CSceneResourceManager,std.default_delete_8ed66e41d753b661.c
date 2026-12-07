/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCSceneResourceManager@@U?$default_delete@VCSceneResourceManager@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??R?$default_delete@VCSceneResourceManager@@@std@@QEBAXPEAVCSceneResourceManager@@@Z
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CSceneResourceManager>>::~out_param_t<std::unique_ptr<CSceneResourceManager>>(
        __int64 a1)
{
  CSceneResourceManager *v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(CSceneResourceManager ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      std::default_delete<CSceneResourceManager>::operator()(a1, v1);
    }
  }
}
