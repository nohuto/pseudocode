/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(__int64, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *, __int64 *); // rbx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-40h] BYREF
  __m128i si128; // [rsp+58h] [rbp-28h] BYREF
  float v14; // [rsp+68h] [rbp-18h]
  float v15; // [rsp+6Ch] [rbp-14h]

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v12,
    (CDCompCustomPaintThumbnail *)((char *)this - 24));
  v11 = 0LL;
  v10 = 0LL;
  v6 = *((_QWORD *)this + 71);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, __int64 *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v8 = v7(v6, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, &v10, &v11);
  if ( v8 >= 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v14 = (float)(int)v11;
    v15 = (float)SHIDWORD(v11);
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 240LL))(v10, &si128);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 376LL))(v10, 0LL);
    a2(v10, (char *)this + 576, a3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v12);
  return (unsigned int)v8;
}
