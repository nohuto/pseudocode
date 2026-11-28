/*
 * XREFs of ?CloneFrame@CImageData@@UEAAJPEAPEAVImage@Gdiplus@@@Z @ 0x1802DD7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImageData::CloneFrame(CImageData *this, struct Image **a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi
  struct Image *v5; // rax

  v2 = 0;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 14);
  if ( !v4 )
  {
    v4 = *((_QWORD *)this + 13);
    if ( !v4 )
      return (unsigned int)-2147467259;
  }
  v5 = (struct Image *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a2 = v5;
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v2;
}
