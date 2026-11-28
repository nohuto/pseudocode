/*
 * XREFs of ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ @ 0x1800CE620
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x1800CE6C4 (-_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCThreadRefHost@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800F3158 (-Release@-$CTSmartObj@PEAVCThreadRefHost@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 *     ??$?0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z @ 0x1800F7E64 (--$-0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsOleInitializePresent @ 0x180146874 (IsOleInitializePresent.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellThreadStart(CImmersiveShellCreationBehavior *this)
{
  CThreadRefHost *v2; // rbx
  HRESULT v3; // edi
  CThreadRefHost *v4; // rax
  int (*v5)(int *, struct IUnknown **); // rdx

  v2 = 0LL;
  v3 = CImmersiveShellCreationBehavior::_ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 24));
  if ( v3 >= 0 )
  {
    if ( !*((_BYTE *)this + 16) && (unsigned __int8)IsOleInitializePresent() )
    {
      v3 = OleInitialize(0LL);
      *((_BYTE *)this + 16) = v3 >= 0;
    }
    if ( v3 >= 0 && !*((_QWORD *)this + 3) )
    {
      v4 = (CThreadRefHost *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v4 )
        v2 = CThreadRefHost::CThreadRefHost(v4, v5);
      CTSmartObj<CThreadRefHost *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 24);
      *((_QWORD *)this + 3) = v2;
      return v2 == 0LL ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v3;
}
