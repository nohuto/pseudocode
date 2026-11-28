/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EF87C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EF7F0 (-CreateInstance@-$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?_InitializeComponent@CInputHostLayout@@IEAAJXZ @ 0x1800C7DB0 (-_InitializeComponent@CInputHostLayout@@IEAAJXZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1800C7E34 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF904 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x1800EF928 (--$CopyTo@UIUnknown@@@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z.c)
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x1800EF990 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown>(_QWORD *a1)
{
  CInputHostLayout *v2; // rax
  CInputHostLayout *v3; // rax
  signed int v4; // ebx
  PVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  pv = 0LL;
  v2 = (CInputHostLayout *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CInputHostLayout::CInputHostLayout(v2);
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach(&pv, v3);
    v4 = CInputHostLayout::_InitializeComponent((char *)pv);
    if ( v4 >= 0 )
      v4 = Microsoft::WRL::ComPtr<CInputHostLayout>::CopyTo<IUnknown>(&pv, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&pv);
  return (unsigned int)v4;
}
