/*
 * XREFs of ?_PopulateRearrangeTileData@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FB514
 * Callers:
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_PopulateRearrangeTileData(CTileRearrangeEngine *this)
{
  __int64 v1; // rdi
  __int64 v3; // r9
  int v4; // r14d
  __int64 v5; // rdi
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  void *v8; // rcx
  __int64 v9; // rbx
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF

  v1 = *((_QWORD *)this + 28);
  LODWORD(v11) = 0;
  *((_QWORD *)&v11 + 1) = 0LL;
  *(_QWORD *)&v12 = 0LL;
  *((_QWORD *)&v12 + 1) = 0x100000000LL;
  v14 = 0LL;
  LODWORD(v13) = -1;
  *(_QWORD *)((char *)&v13 + 4) = 0xFFFFFFFFLL;
  HIDWORD(v13) = 1;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v1 + 32LL))(
         v1,
         *((unsigned int *)this + 64),
         0LL,
         &v11,
         0LL,
         0LL);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 29);
    v6 = v12;
    *(_OWORD *)((char *)this + 360) = v11;
    v7 = v13;
    *(_OWORD *)((char *)this + 376) = v6;
    *(_QWORD *)&v6 = v14;
    *(_OWORD *)((char *)this + 392) = v7;
    *((_QWORD *)this + 51) = v6;
    LOBYTE(v3) = 1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v5 + 184LL))(
           v5,
           *((_QWORD *)this + 46),
           &v15,
           v3) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 416);
    }
    else
    {
      v8 = (void *)*((_QWORD *)this + 52);
      v9 = v15;
      if ( v8 )
        CoTaskMemFree(v8);
      *((_QWORD *)this + 52) = v9;
      *((_QWORD *)this + 54) = -1LL;
      *((_QWORD *)this + 53) = -1LL;
    }
  }
  return (unsigned int)v4;
}
