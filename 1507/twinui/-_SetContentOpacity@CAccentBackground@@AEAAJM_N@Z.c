/*
 * XREFs of ?_SetContentOpacity@CAccentBackground@@AEAAJM_N@Z @ 0x18029A720
 * Callers:
 *     ?OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180298F70 (-OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z @ 0x180299584 (-SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAccentBackground::_SetContentOpacity(CAccentBackground *this, float a2, char a3)
{
  int v3; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 40) )
  {
    v6 = *((_QWORD *)this + 41);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 184LL))(v6, &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 40) + 80LL))(*((_QWORD *)this + 40), v8);
        if ( v3 >= 0 )
        {
          if ( a3 )
            v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 24LL))(*((_QWORD *)this + 41));
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    *((float *)this + 100) = a2;
    *((_BYTE *)this + 396) = 1;
  }
  return (unsigned int)v3;
}
