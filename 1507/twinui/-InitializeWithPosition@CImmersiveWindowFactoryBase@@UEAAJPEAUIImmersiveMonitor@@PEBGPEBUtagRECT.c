/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x1800768E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180075D10 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        unsigned __int16 **this,
        IUnknown *a2,
        const unsigned __int16 *a3,
        enum ORIENTATION_PREFERENCE *a4)
{
  unsigned __int64 v5; // r9
  __int64 result; // rax
  __int64 (__fastcall *v9)(CImmersiveWindowFactory *, IUnknown *, enum ORIENTATION_PREFERENCE *); // rdi
  __int64 v10; // [rsp+20h] [rbp-18h]

  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a3, v5, v10, this + 7);
  if ( (int)result >= 0 )
  {
    v9 = (__int64 (__fastcall *)(CImmersiveWindowFactory *, IUnknown *, enum ORIENTATION_PREFERENCE *))*((_QWORD *)*(this - 6) + 9);
    if ( v9 == CImmersiveWindowFactory::v_Initialize )
      return CImmersiveWindowFactory::v_Initialize((CImmersiveWindowFactory *)(this - 6), a2, a4);
    else
      return v9((CImmersiveWindowFactory *)(this - 6), a2, a4);
  }
  return result;
}
