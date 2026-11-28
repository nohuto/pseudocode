/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x1802472C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetZOrder(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnail *a2,
        char a3)
{
  char *v3; // r14
  char *v7; // rsi
  int v8; // ebx
  char *v9; // r15
  __int64 v10; // r8
  CSwitchThumbnailFactory *v12[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v3 = (char *)this - 16;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v12,
    (CDCompAbstractThumbnail *)((char *)this - 16));
  v7 = 0LL;
  v13 = 0LL;
  if ( !a2
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13),
        v8 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, __int64 *))a2)(
               a2,
               &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6,
               &v13),
        v8 >= 0) )
  {
    v9 = (char *)this + 8;
    if ( !v3 )
      v9 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54), v9);
    if ( v8 >= 0 )
    {
      if ( v3 )
        v7 = (char *)this + 8;
      LOBYTE(v10) = a3;
      v8 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, __int64))(**((_QWORD **)this + 54) + 24LL))(
             *((_QWORD *)this + 54),
             v7,
             v10,
             v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v12);
  return (unsigned int)v8;
}
