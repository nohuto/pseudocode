/*
 * XREFs of ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewHost::Load(CRichPreviewThreadData **this, struct IShellItem *a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  CRichPreviewThreadData *v8; // rdi
  CRichPreviewThreadData **v9; // rbx
  unsigned int v10; // r8d
  struct CRichPreviewThreadData *v11; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-30h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    if ( IShellItem_IsOfflineFileSystem(a2) )
    {
      return 2147946704LL;
    }
    v13 = 0;
    v12 = 0LL;
    result = GetPreviewerCLSID(a2, &v12, (enum HANDLERFLAGS *)&v13);
    if ( (int)result >= 0 )
    {
      v11 = CPreviewHost::_FindInCache((CPreviewHost *)this, &v12);
      v8 = v11;
      v9 = this + 6;
      if ( v11 )
      {
        if ( *v9 )
        {
          CRichPreviewThreadData::_PostMessageToBGThread(*v9, 0x404u, 0LL, 0LL);
        }
      }
      else
      {
        result = CPreviewHost::_CreateAndAddToCache(this, (__int128 *)&v12, v13, v7, (CRichPreviewThreadData *)&v11);
        if ( (int)result < 0 )
        {
          return result;
        }
        v8 = v11;
      }
      SafeRelease<CRichPreviewThreadData>(this + 6);
      v10 = ++*((_DWORD *)this + 10);
      *v9 = v8;
      return CRichPreviewThreadData::PostLoadFileMessageToBGThread(v8, (IUnknown *)a2, v10, a3 != 0);
    }
  }
  return result;
}
