/*
 * XREFs of ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Find@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRemote@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@PEAH@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop(CVirtualDesktopCollection *this, struct IUnknown *a2)
{
  bool v4; // bl
  char v5; // di
  struct IUnknown **v6; // rcx
  struct IUnknown *v8; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v11; // [rsp+68h] [rbp+38h] BYREF

  v4 = 0;
  v5 = 0;
  LODWORD(v11) = 0;
  v10 = 0;
  if ( (int)CVirtualDesktopCollection::IsRemote(
              this,
              (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **))a2,
              &v10) >= 0
    && v10 )
  {
    v11 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v4 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::Find(
                (_QWORD *)this + 10,
                &v11,
                &v9) >= 0;
    v6 = &v11;
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
    return v4;
  }
  if ( SHIsSameObject(a2, *((struct IUnknown **)this + 5))
    || (v8 = a2,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8),
        v5 = 1,
        LODWORD(v11) = 1,
        (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::Find(
               (_QWORD *)this + 6,
               &v8,
               &v9) >= 0) )
  {
    v4 = 1;
  }
  if ( (v5 & 1) != 0 )
  {
    v6 = &v8;
    goto LABEL_9;
  }
  return v4;
}
