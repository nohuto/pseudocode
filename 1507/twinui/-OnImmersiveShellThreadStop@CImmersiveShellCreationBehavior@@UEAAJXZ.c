/*
 * XREFs of ?OnImmersiveShellThreadStop@CImmersiveShellCreationBehavior@@UEAAJXZ @ 0x1801380D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x1800CE6C4 (-_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCThreadRefHost@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800F3158 (-Release@-$CTSmartObj@PEAVCThreadRefHost@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellThreadStop(CThreadRefHost **this)
{
  int v2; // edi

  v2 = CImmersiveShellCreationBehavior::_ValidateThread((CImmersiveShellCreationBehavior *)(this - 3));
  if ( v2 >= 0 )
  {
    CTSmartObj<CThreadRefHost *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 3);
    if ( *((_BYTE *)this + 16) )
    {
      OleUninitialize();
      *((_BYTE *)this + 16) = 0;
    }
  }
  return (unsigned int)v2;
}
