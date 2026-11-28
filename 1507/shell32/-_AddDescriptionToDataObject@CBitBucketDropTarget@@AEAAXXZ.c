/*
 * XREFs of ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x1802B91E8
 * Callers:
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B7A20 (-DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802B7A60 (-DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

void __fastcall CBitBucketDropTarget::_AddDescriptionToDataObject(CBitBucketDropTarget *this)
{
  SHORT KeyState; // ax
  HINSTANCE v3; // rcx
  WCHAR *v4; // r8
  UINT v5; // edx
  int v6; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+24h] [rbp-434h] BYREF
  char v8; // [rsp+22Ch] [rbp-22Ch] BYREF

  if ( *((_DWORD *)this + 16) && *((_QWORD *)this + 7) )
  {
    memset_0(&v6, 0, 0x414uLL);
    KeyState = GetKeyState(16);
    v3 = g_hinst;
    v4 = Buffer;
    if ( KeyState < 0 )
    {
      v6 = 7;
      v5 = 4147;
    }
    else
    {
      v6 = 2;
      LoadStringW(g_hinst, 0xC2D1u, Buffer, 260);
      v3 = g_hinst;
      v4 = (WCHAR *)&v8;
      v5 = 8964;
    }
    LoadStringW(v3, v5, v4, 260);
    DataObj_SetBlob(*((_QWORD *)this + 7), (unsigned __int16)g_cfDropDescription, &v6, 1044LL);
  }
}
