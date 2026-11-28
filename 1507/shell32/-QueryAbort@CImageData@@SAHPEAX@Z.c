/*
 * XREFs of ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1802DE740
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800EE7C0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1802DDC00 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802DECC0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImageData::QueryAbort(_QWORD *a1)
{
  __int64 v1; // rdi
  int v2; // eax
  unsigned int v3; // ecx

  v1 = a1[23];
  if ( !v1 )
    return 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(a1[23]);
  v3 = 1;
  if ( v2 != 1 )
    return 0;
  return v3;
}
