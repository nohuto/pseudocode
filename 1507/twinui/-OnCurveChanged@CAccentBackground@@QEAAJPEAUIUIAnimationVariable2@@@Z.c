/*
 * XREFs of ?OnCurveChanged@CAccentBackground@@QEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180298D6C
 * Callers:
 *     ?OnCurveChanged@CAccentVariableCurveChangeHandler@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180298F60 (-OnCurveChanged@CAccentVariableCurveChangeHandler@@UEAAJPEAUIUIAnimationVariable2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAccentBackground::OnCurveChanged(CAccentBackground *this, struct IUIAnimationVariable2 *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 *v7; // rcx
  __int64 v8; // rdi
  int v10; // [rsp+58h] [rbp+38h] BYREF
  __int64 v11; // [rsp+60h] [rbp+40h] BYREF
  __int64 v12; // [rsp+68h] [rbp+48h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _QWORD, int *))a2->lpVtbl->GetTag)(a2, 0LL, &v10);
  if ( v4 >= 0 && v10 != -1 && *((_QWORD *)this + 40) )
  {
    if ( v10 == 2 )
    {
      v12 = 0LL;
      v5 = *((_QWORD *)this + 41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 200LL))(v5, &v12);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, __int64))a2->lpVtbl->GetCurve)(a2, v12);
        if ( v4 >= 0 )
        {
          v11 = 0LL;
          v6 = *((_QWORD *)this + 41);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 184LL))(v6, &v11);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v12);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 40) + 80LL))(
                     *((_QWORD *)this + 40),
                     v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        }
      }
      v7 = &v12;
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      return (unsigned int)v4;
    }
    if ( !v10 )
    {
      v11 = 0LL;
      v8 = *((_QWORD *)this + 41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 200LL))(v8, &v11);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, __int64))a2->lpVtbl->GetCurve)(a2, v11);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 40) + 24LL))(
                 *((_QWORD *)this + 40),
                 v11);
      }
      v7 = &v11;
      goto LABEL_17;
    }
  }
  return (unsigned int)v4;
}
