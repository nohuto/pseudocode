/*
 * XREFs of ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x1805B8E40
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1801308DC (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InsertBitmapIntoImageList(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-40h] BYREF

  v4 = *a1;
  v14 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 24))(a1, &v14);
  if ( v9 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        v8,
        &Shell32_DefView_HighQualityStretch_Start,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v15);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)a3 + 336LL))(
           a3,
           a4,
           v14,
           0LL,
           a2,
           0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        v11,
        &Shell32_DefView_HighQualityStretch_Stop,
        v12,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v15);
  }
  return (unsigned int)v9;
}
