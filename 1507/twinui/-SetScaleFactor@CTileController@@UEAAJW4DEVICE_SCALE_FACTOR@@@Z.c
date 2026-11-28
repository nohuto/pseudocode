/*
 * XREFs of ?SetScaleFactor@CTileController@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z @ 0x18058FE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180137854 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UITileData@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V-.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::SetScaleFactor(CTileController *this, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 *v5; // r15
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 result; // rax
  char v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  *((_BYTE *)this + 680) = 1;
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 656);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 9) + 168LL))(*((_QWORD *)this + 9), 8LL, 8LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 9) + 64LL))(
    *((_QWORD *)this + 9),
    1LL,
    0LL,
    &v11);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 544LL))(*((_QWORD *)this + 9));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 17) + 624LL))(*((_QWORD *)this + 17), a2);
  v4 = *((_QWORD *)this + 9);
  v5 = (__int64 *)*((_QWORD *)this + 17);
  v6 = *v5;
  v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 120LL))(v4, &v12);
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 112LL))(v4, &v13);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v6 + 592))(v5, v8, v7);
  LOBYTE(v9) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 528LL))(*((_QWORD *)this + 9), v9);
  LODWORD(v4) = CTileController::_PerformRealization((__int64)this - 8, 0);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9), &v11);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 9) + 168LL))(*((_QWORD *)this + 9), 0LL, 8LL);
  result = (unsigned int)v4;
  *((_BYTE *)this + 680) = 0;
  return result;
}
