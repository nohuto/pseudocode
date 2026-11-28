/*
 * XREFs of ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1804A3EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1801DC7EC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1801E5AF8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18022D5D4 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x18039F474 (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x1804A42F8 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1804A43D4 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z @ 0x1804A4B18 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z.c)
 */

__int64 __fastcall CPreviewHost::Load(CRichPreviewThreadData **this, struct IShellItem *a2, int a3)
{
  __int64 result; // rax
  CRichPreviewThreadData *v7; // rdi
  CRichPreviewThreadData **v8; // rbx
  unsigned int v9; // r8d
  struct CRichPreviewThreadData *v10; // [rsp+30h] [rbp-48h]
  struct _GUID v11; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-30h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    if ( IShellItem_IsOfflineFileSystem(a2) )
      return 2147946704LL;
    v12 = 0;
    v11 = 0LL;
    result = GetPreviewerCLSID(a2, &v11, (enum HANDLERFLAGS *)&v12);
    if ( (int)result >= 0 )
    {
      v10 = CPreviewHost::_FindInCache((CPreviewHost *)this, &v11);
      v7 = v10;
      v8 = this + 6;
      if ( v10 )
      {
        if ( *v8 )
          CRichPreviewThreadData::_PostMessageToBGThread(*v8, 0x404u, 0LL, 0LL);
      }
      else
      {
        result = CPreviewHost::_CreateAndAddToCache(this, &v11, v12);
        if ( (int)result < 0 )
          return result;
        v7 = v10;
      }
      SafeRelease<CRichPreviewThreadData>(this + 6);
      v9 = ++*((_DWORD *)this + 10);
      *v8 = v7;
      return CRichPreviewThreadData::PostLoadFileMessageToBGThread(v7, a2, v9, a3 != 0);
    }
  }
  return result;
}
