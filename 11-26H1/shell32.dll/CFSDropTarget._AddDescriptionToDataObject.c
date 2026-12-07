/*
 * XREFs of ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CFSDropTarget::_AddDescriptionToDataObject(CFSDropTarget *this, int a2)
{
  UINT v4; // edx
  int v5; // ebx
  int v6; // ebx
  int v7; // [rsp+30h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+34h] [rbp-434h] BYREF
  unsigned __int16 v9[266]; // [rsp+23Ch] [rbp-22Ch] BYREF

  if ( *((_QWORD *)this + 8) && a2 )
  {
    v7 = a2;
    memset_0(Buffer, 0, 0x410uLL);
    v4 = 0;
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 2 )
        {
          v4 = 49874;
        }
      }
      else
      {
        v4 = 49873;
      }
    }
    else
    {
      v4 = 49872;
    }
    LoadStringW(g_hinst, v4, Buffer, 260);
    DisplayNameOfFolder(*((IUnknown **)this + 5), 1u, v9);
    DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 8), g_cfDropDescription, &v7, 0x414u);
  }
}
