/*
 * XREFs of ?SetGroupName@CGridModelModify@@UEAAJ_KPEBG@Z @ 0x180588B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify::SetGroupName(CGridModelModify *this, __int64 a2, const unsigned __int16 *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 8) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 10) + 56LL))(
           *((_QWORD *)this + 10),
           a2,
           0LL,
           &v8);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v6 = *((_QWORD *)this + 6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, v8, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(**((_QWORD **)this + 8) + 56LL))(
               *((_QWORD *)this + 8),
               v9,
               a3);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 96LL))(*((_QWORD *)this + 8));
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
