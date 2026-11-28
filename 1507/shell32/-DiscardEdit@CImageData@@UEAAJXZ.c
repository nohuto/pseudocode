/*
 * XREFs of ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1802DDAA0
 * Callers:
 *     ?NextPage@CImageData@@UEAAJXZ @ 0x1802DE6B0 (-NextPage@CImageData@@UEAAJXZ.c)
 *     ?PrevPage@CImageData@@UEAAJXZ @ 0x1802DE700 (-PrevPage@CImageData@@UEAAJXZ.c)
 *     ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x1802DE840 (-ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1802DEA40 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1802DEA90 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?SelectPage@CImageData@@UEAAJK@Z @ 0x1802DEF20 (-SelectPage@CImageData@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImageData::DiscardEdit(CImageData *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v1 )
  {
    (**v1)(*((_QWORD *)this + 14), 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  return 0LL;
}
