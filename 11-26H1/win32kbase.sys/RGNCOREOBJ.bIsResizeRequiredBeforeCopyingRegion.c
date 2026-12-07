/*
 * XREFs of ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 * Callers:
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 * Callees:
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     _guard_dispatch_icall
 */

char __fastcall RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion(RGNCOREOBJ *this, REGION_CORE **a2, unsigned int *a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rcx
  unsigned int v8; // esi
  REGION_CORE *v9; // rcx
  unsigned int v10; // ecx
  unsigned int sizeScan; // ebx
  __int64 v12; // rcx
  unsigned int v13; // eax

  v3 = qword_1402ACAE8;
  v5 = *(_QWORD *)this;
  if ( qword_1402ACAE8 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*qword_1402ACAE8 + 184LL))(v5);
    v3 = qword_1402ACAE8;
  }
  else
  {
    v8 = *(_DWORD *)(v5 + 8);
  }
  v9 = *a2;
  if ( v3 )
  {
    v10 = (*(__int64 (__fastcall **)(REGION_CORE *))(*v3 + 176LL))(v9);
    v3 = qword_1402ACAE8;
  }
  else
  {
    v10 = *((_DWORD *)v9 + 4);
  }
  sizeScan = 112;
  if ( v8 < v10 )
  {
    if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(*a2) > 0x70 )
    {
      goto LABEL_14;
    }
    v3 = qword_1402ACAE8;
  }
  v12 = *(_QWORD *)this;
  if ( v3 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64))(*v3 + 184LL))(v12);
  }
  else
  {
    v13 = *(_DWORD *)(v12 + 8);
  }
  if ( v13 <= 0x70 || (unsigned int)REGION_CORE::get_sizeScanAlloc(*a2) > 0x70 )
  {
    return 0;
  }
LABEL_14:
  if ( (unsigned int)REGION_CORE::get_sizeScan(*a2) > 0x70 )
  {
    sizeScan = REGION_CORE::get_sizeScan(*a2);
  }
  *a3 = sizeScan;
  return 1;
}
