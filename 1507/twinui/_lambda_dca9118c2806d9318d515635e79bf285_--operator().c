/*
 * XREFs of _lambda_dca9118c2806d9318d515635e79bf285_::operator() @ 0x1802EAA2C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_dca9118c2806d9318d515635e79bf285_@@@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_dca9118c2806d9318d515635e79bf285_@@AEBIAEAV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Z @ 0x1802EA93C (--$s_EnumAdaptor@V_lambda_dca9118c2806d9318d515635e79bf285_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 * Callees:
 *     ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x18000CAF4 (-FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z @ 0x1801BC6FC (-Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z.c)
 *     ?PaintBorder@CFakeTileHost@@IEAAXPEAUHDC__@@PEBUtagRECT@@IK@Z @ 0x180303C68 (-PaintBorder@CFakeTileHost@@IEAAXPEAUHDC__@@PEBUtagRECT@@IK@Z.c)
 */

char __fastcall lambda_dca9118c2806d9318d515635e79bf285_::operator()(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // r8
  int v8; // eax
  _DWORD *v9; // r9
  int v10; // eax
  int v11; // ecx
  HDC *v12; // rcx
  CFakeTileHost *v13; // rcx
  unsigned int v14; // r9d
  _BYTE v16[4]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v17[4]; // [rsp+34h] [rbp-1Ch] BYREF
  HDC__ v18[4]; // [rsp+38h] [rbp-18h] BYREF

  (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)*a3 + 112LL))(*a3, v16, v17);
  v6 = *a1;
  *(_OWORD *)&v18[0].unused = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + 200) + 32LL))(*(_QWORD *)(v6 + 200), a2, 2LL) >= 0
    && Geometry::CRect::Intersects(&v18[0].unused, *(const struct tagRECT **)a1[1]) )
  {
    if ( *(_BYTE *)a1[2] )
    {
      v7 = (_DWORD *)a1[3];
      v18[2].unused -= v7[2];
      v18[1].unused += v7[3];
      v18[0].unused = v18[2].unused + v7[2] - v7[4];
      v8 = v18[1].unused + v7[5] - v7[3];
    }
    else
    {
      v9 = (_DWORD *)a1[3];
      v10 = v9[2];
      v11 = v9[3];
      v18[2].unused += v10;
      v18[3].unused += v11;
      v18[0].unused += v10;
      v18[1].unused += v11;
      v18[2].unused = v18[0].unused + v9[4] - v9[2];
      v8 = v18[1].unused + v9[5] - v9[3];
    }
    v12 = (HDC *)a1[4];
    v18[3].unused = v8;
    BitmapHelpers::FillWithSolidColor(*v12, &v18[0].unused, (const struct tagRECT *)*(unsigned int *)a1[5]);
    v14 = *(_DWORD *)a1[6];
    if ( v14 )
      CFakeTileHost::PaintBorder(v13, *(HDC *)a1[4], (const struct tagRECT *)v18, v14, *(_DWORD *)a1[7]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return 1;
}
