/*
 * XREFs of TransferFileContents @ 0x180228900
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18008686C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014C970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCopyThread@@@12@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAK1@Z @ 0x1804CD028 (--$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Micros.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804CD5D8 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 */

__int64 __fastcall TransferFileContents(__int64 a1, __int64 a2, struct IDataObject *a3, int a4, __int64 a5)
{
  int v6; // ebx
  __int64 v7; // rdx
  CCopyThread *v8; // rcx
  CCopyThread *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  struct IDataObject *v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  CCopyThread *v15; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]
  int v17; // [rsp+A8h] [rbp+30h] BYREF

  v17 = a4;
  v11 = a5;
  v14 = a1;
  v13 = a2;
  v12 = a3;
  Microsoft::WRL::Details::Make<CCopyThread,IUnknown * &,unsigned short const * &,IDataObject * &,unsigned long &,unsigned short const * &>(
    (unsigned int)&v15,
    (unsigned int)&v14,
    (unsigned int)&v13,
    (unsigned int)&v12,
    (__int64)&v17,
    (__int64)&v11);
  if ( !v15 )
  {
    v6 = -2147024882;
    v7 = 1030LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\copyfgd.cpp",
      (const char *)(unsigned int)v6);
    v8 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
    }
    return (unsigned int)v6;
  }
  if ( DataObj_CanGoAsyncAndStartOpIfSo(a3) )
  {
    v6 = CCopyThread::DoAsyncCopy(v15);
    if ( v6 < 0 )
    {
      v7 = 1033LL;
      goto LABEL_3;
    }
  }
  else
  {
    v6 = CCopyThread::DoCopy(v15);
    if ( v6 < 0 )
    {
      v7 = 1037LL;
      goto LABEL_3;
    }
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v10);
  }
  return 0LL;
}
