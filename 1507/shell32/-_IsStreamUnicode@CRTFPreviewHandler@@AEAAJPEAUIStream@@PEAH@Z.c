/*
 * XREFs of ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z @ 0x1802B10D4
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x1802B0950 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRTFPreviewHandler::_IsStreamUnicode(CRTFPreviewHandler *this, struct IStream *a2, int *a3)
{
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-38h]
  _WORD v8[2]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[4]; // [rsp+2Ch] [rbp-2Ch] BYREF

  *a3 = 0;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, v8, 2LL, v9);
  if ( !v5 )
  {
    if ( v8[0] == 65534 )
    {
      v5 = -2147024809;
    }
    else
    {
      if ( v8[0] == 65279 )
      {
        *a3 = 1;
        v7 = 2LL;
      }
      else
      {
        *a3 = 0;
      }
      v5 = 0;
    }
  }
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v7, 0LL, 0LL);
  return v5;
}
