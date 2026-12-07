/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int128 v5; // xmm0
  __int64 v6; // rcx
  unsigned int *v8; // rax
  __int64 v9; // r8
  _DWORD v10[5]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+44h] [rbp-3Ch]
  __int128 v12; // [rsp+4Ch] [rbp-34h]
  int v13; // [rsp+5Ch] [rbp-24h]
  char *v14; // [rsp+60h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v8 = (unsigned int *)*((_QWORD *)this + 9);
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0LL;
    }
    McTemplateU0q_EtwEventWriteTransfer((__int64)this, &Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v9);
  }
  v4 = 0;
  v5 = *(_OWORD *)((char *)this + 108);
  v10[0] = *((_DWORD *)this + 20);
  v10[1] = *((_DWORD *)this + 38);
  v10[2] = *((_DWORD *)this + 36);
  v10[3] = *((_DWORD *)this + 37);
  v10[4] = *((_DWORD *)this + 35);
  v11 = *(_QWORD *)((char *)this + 100);
  v14 = (char *)this + 72;
  v13 = 0;
  v12 = v5;
  if ( !*((_DWORD *)this + 39)
    || (v4 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 20),
               (const struct IMAGE_PREFETCH_RESULT *)v10),
        v4 >= 0) )
  {
    v6 = *((_QWORD *)this + 21);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ItemThumbnail_Prefetch_Dispatch_Stop, a3, 1u, &v15);
  }
  return (unsigned int)v4;
}
