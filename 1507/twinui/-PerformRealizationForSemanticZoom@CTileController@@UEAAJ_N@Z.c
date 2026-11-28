/*
 * XREFs of ?PerformRealizationForSemanticZoom@CTileController@@UEAAJ_N@Z @ 0x18058F6C0
 * Callers:
 *     ?UpdateSemanticZoomFactor@CTileController@@UEAAJMW4TILE_ZOOM_LEVEL@@MW4UPDATE_SEMANTIC_ZOOM_FLAGS@@@Z @ 0x1805904F0 (-UpdateSemanticZoomFactor@CTileController@@UEAAJMW4TILE_ZOOM_LEVEL@@MW4UPDATE_SEMANTIC_ZOOM_FLAG.c)
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::PerformRealizationForSemanticZoom(CTileController *this, char a2)
{
  __int64 v2; // rdi
  char v4; // r14
  char v5; // si
  unsigned int v6; // eax
  __int64 *v7; // rdi
  unsigned int v8; // ebp
  __int64 v9; // rdx
  __int64 result; // rax
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 7);
  v4 = *((_BYTE *)this + 244);
  *((_BYTE *)this + 244) = a2;
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 168LL))(v2, 8LL, 8LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 7) + 64LL))(
    *((_QWORD *)this + 7),
    1LL,
    0LL,
    &v11);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 376LL))(*((_QWORD *)this + 15));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 648LL))(*((_QWORD *)this + 15), 0LL);
  v6 = CTileController::_PerformRealization((__int64)this - 24, 0);
  v7 = (__int64 *)*((_QWORD *)this + 15);
  v8 = v6;
  v9 = *v7;
  LOBYTE(v9) = v5;
  (*(void (__fastcall **)(__int64 *, __int64))(*v7 + 648))(v7, v9);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7), &v11);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7), 0LL, 8LL);
  result = v8;
  *((_BYTE *)this + 244) = v4;
  return result;
}
