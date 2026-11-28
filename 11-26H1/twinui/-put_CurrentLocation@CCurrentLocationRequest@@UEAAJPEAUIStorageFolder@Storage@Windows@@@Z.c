/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1802A2D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803903DC (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CCurrentLocationRequest::put_CurrentLocation(
        LPVOID *this,
        struct Windows::Storage::IStorageFolder *a2)
{
  int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v5; // rdx
  struct Windows::Storage::IStorageFolder *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 32) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    CoTaskMemFree(this[9]);
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(
                                        (CallerIdentity *)(this + 9),
                                        v5);
    if ( CallingProcessPackageFamilyName >= 0 && this[10] != a2 )
    {
      v7 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v7);
      v7 = (struct Windows::Storage::IStorageFolder *)this[10];
      this[10] = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
