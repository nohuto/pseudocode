/*
 * XREFs of ?SetFont@CDWriteText@@UEAAXAEBUtagLOGFONTW@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     memcmp_0
 */

void __fastcall CDWriteText::SetFont(CDWriteText *this, const struct tagLOGFONTW *a2)
{
  int *v4; // rax
  CVisual *v5; // r8
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( memcmp_0((char *)this + 80, a2, 0x5CuLL) )
  {
    *((_OWORD *)this + 5) = *(_OWORD *)&a2->lfHeight;
    *((_OWORD *)this + 6) = *(_OWORD *)&a2->lfWeight;
    *((_OWORD *)this + 7) = *(_OWORD *)&a2->lfFaceName[2];
    *((_OWORD *)this + 8) = *(_OWORD *)&a2->lfFaceName[10];
    *((_OWORD *)this + 9) = *(_OWORD *)&a2->lfFaceName[18];
    *((_QWORD *)this + 20) = *(_QWORD *)&a2->lfFaceName[26];
    *((_DWORD *)this + 42) = *(_DWORD *)&a2->lfFaceName[30];
    v4 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6);
    CVisual::SetDirtyFlags(v5, *v4);
  }
}
