/*
 * XREFs of ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z @ 0x180455380
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x180454B70 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRTFPreviewHandler::_IsStreamUnicode(CRTFPreviewHandler *this, struct IStream *a2, int *a3)
{
  struct IStreamVtbl *lpVtbl; // rax
  unsigned int v6; // ebx
  int v7; // ecx
  bool v8; // cf
  int v9; // edx
  bool v10; // cf
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 v14; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int8 v15; // [rsp+39h] [rbp-1Fh]
  int v16; // [rsp+3Ch] [rbp-1Ch] BYREF

  *a3 = 0;
  lpVtbl = a2->lpVtbl;
  v13 = 0LL;
  v16 = 0;
  v6 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int8 *, __int64, int *))lpVtbl->Read)(a2, &v14, 2LL, &v16);
  if ( !v6 )
  {
    v7 = 1;
    v8 = v14 < 0xFEu;
    if ( v14 == 0xFE && (v8 = v15 != 0xFF, v15 == 0xFF) )
      v9 = 0;
    else
      v9 = v8 ? -1 : 1;
    if ( v9 )
    {
      v10 = v14 != 0xFF;
      if ( v14 == 0xFF && (v10 = v15 < 0xFEu, v15 == 0xFE) )
        v11 = 0;
      else
        v11 = v10 ? -1 : 1;
      if ( v11 )
        v7 = 0;
      else
        v13 = 2LL;
      *a3 = v7;
      v6 = 0;
    }
    else
    {
      v6 = -2147024809;
    }
  }
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v13, 0LL, 0LL);
  return v6;
}
