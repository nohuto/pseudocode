/*
 * XREFs of ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800EE2B4
 * Callers:
 *     ?_ExtactIconFromImage@@YAJPEBGHPEAPEAUHICON__@@@Z @ 0x1800EDCCC (-_ExtactIconFromImage@@YAJPEBGHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800B1880 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x1800EE4E0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x1800EE5F0 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x1800EE760 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800EE7C0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x1800EEC70 (-Release@CImageData@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsImageSizeSufficientForRequestedSize(const unsigned __int16 *a1, LONG a2)
{
  HRESULT Instance; // ebx
  int (*v5)(CImageFactory *__hidden, const unsigned __int16 *, struct IShellImageData **); // rdi
  int v6; // eax
  HRESULT (__stdcall *Decode)(IShellImageData *, DWORD, ULONG, ULONG); // rdi
  int v8; // eax
  HRESULT (__stdcall *GetSize)(IShellImageData *, SIZE *); // rdi
  int v10; // eax
  ULONG (__stdcall *Release)(IShellImageData *); // rsi
  unsigned int (__fastcall *v12)(CImageFactory *__hidden); // rsi
  int v14; // [rsp+30h] [rbp-30h] BYREF
  struct IShellImageData *v15; // [rsp+38h] [rbp-28h] BYREF
  CImageFactory *v16; // [rsp+40h] [rbp-20h] BYREF
  struct tagSIZE v17; // [rsp+48h] [rbp-18h] BYREF

  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)&v16);
  if ( Instance >= 0 )
  {
    v5 = *(int (**)(CImageFactory *__hidden, const unsigned __int16 *, struct IShellImageData **))(*(_QWORD *)v16 + 32LL);
    if ( v5 == CImageFactory::CreateImageFromFile )
      v6 = CImageFactory::CreateImageFromFile(v16, a1, &v15);
    else
      v6 = ((__int64 (__fastcall *)(CImageFactory *, const unsigned __int16 *, struct IShellImageData **))v5)(
             v16,
             a1,
             &v15);
    Instance = v6;
    if ( v6 >= 0 )
    {
      Decode = v15->lpVtbl->Decode;
      if ( (char *)Decode == (char *)CImageData::Decode )
        v8 = CImageData::Decode((CImageData *)v15, 0, 0, 0);
      else
        v8 = ((__int64 (__fastcall *)(struct IShellImageData *, _QWORD, _QWORD, _QWORD))Decode)(v15, 0LL, 0LL, 0LL);
      Instance = v8;
      if ( v8 >= 0 )
      {
        GetSize = v15->lpVtbl->GetSize;
        v10 = (char *)GetSize == (char *)CImageData::GetSize
            ? CImageData::GetSize((CImageData *)v15, &v17)
            : ((__int64 (__fastcall *)(struct IShellImageData *, struct tagSIZE *))GetSize)(v15, &v17);
        Instance = v10;
        if ( v10 >= 0 )
        {
          if ( v17.cx < a2 || v17.cy < a2 )
          {
            v14 = 48;
            SHLogicalToPhysicalDPIForImages(0LL, &v14);
            Instance = -2147467259;
            if ( a2 <= v14 )
              Instance = 0;
          }
          else
          {
            Instance = 0;
          }
        }
      }
      Release = v15->lpVtbl->Release;
      if ( (char *)Release == (char *)CImageData::Release )
        CImageData::Release((CImageData *)v15);
      else
        ((void (__fastcall *)(struct IShellImageData *))Release)(v15);
    }
    v12 = *(unsigned int (__fastcall **)(CImageFactory *__hidden))(*(_QWORD *)v16 + 16LL);
    if ( v12 == CImageFactory::Release )
      CImageFactory::Release(v16);
    else
      v12(v16);
  }
  return (unsigned int)Instance;
}
