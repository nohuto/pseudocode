/*
 * XREFs of ?HostControlHasFocus@CImeEventHelper@@UEAAJPEAH@Z @ 0x180566780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsSameObject @ 0x1805690F4 (IsSameObject.c)
 */

__int64 __fastcall CImeEventHelper::HostControlHasFocus(CImeEventHelper *this, int *a2)
{
  int v2; // esi
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF
  __int64 v12; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = *((_QWORD *)this + 8);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v12);
  if ( !v6 )
  {
    v7 = *((_QWORD *)this + 13);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 128LL))(v7, &v11);
    if ( v6 >= 0 && (unsigned int)IsSameObject(v12, v11) )
    {
      v8 = *((_DWORD *)this + 46);
      if ( v8 )
      {
        LOBYTE(v2) = v8 == 1;
        *a2 = v2;
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 18) + 32LL))(*((_QWORD *)this + 18), &v10);
        if ( v6 < 0 )
        {
          *a2 = 1;
          v6 = 0;
        }
        else
        {
          *a2 = v10;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
