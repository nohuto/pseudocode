/*
 * XREFs of ?UpdateBoundingRect@CDragVisualAcc@@UEAAXXZ @ 0x1804E0350
 * Callers:
 *     ?ShowFocus@CDragVisualAcc@@UEAAXXZ @ 0x1804E02D0 (-ShowFocus@CDragVisualAcc@@UEAAXXZ.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z @ 0x1804DFF28 (-GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z.c)
 */

void __fastcall CDragVisualAcc::UpdateBoundingRect(CDragVisualAcc *this)
{
  __int64 v1; // rdi
  AccessibilityHelpers *v3; // r8
  __int128 v4; // xmm0
  IRecordInfo *v5; // xmm1_8
  VARIANTARG pvarg; // [rsp+28h] [rbp-29h] BYREF
  VARIANT newValue; // [rsp+48h] [rbp-9h] BYREF
  VARIANT oldValue; // [rsp+68h] [rbp+17h] BYREF
  __int128 v9; // [rsp+88h] [rbp+37h] BYREF

  v1 = *((_QWORD *)this + 4);
  v9 = 0LL;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1 + 120LL))(v1, &v9);
  if ( !Geometry::operator==(&v9, (_DWORD *)this + 10) )
  {
    *(_OWORD *)v3 = v9;
    if ( AccessibilityHelpers::GetBoundingRectangle(v3, &pvarg, (struct tagVARIANT *)v3) >= 0 )
    {
      *(_OWORD *)&newValue.vt = *(_OWORD *)&pvarg.vt;
      v4 = *(_OWORD *)((char *)this + 56);
      newValue.pRecInfo = pvarg.pRecInfo;
      v5 = (IRecordInfo *)*((_QWORD *)this + 9);
      *(_OWORD *)&oldValue.vt = v4;
      oldValue.pRecInfo = v5;
      UiaRaiseAutomationPropertyChangedEvent((IRawElementProviderSimple *)this - 4, 30001, &oldValue, &newValue);
      VariantClear(&pvarg);
    }
  }
}
