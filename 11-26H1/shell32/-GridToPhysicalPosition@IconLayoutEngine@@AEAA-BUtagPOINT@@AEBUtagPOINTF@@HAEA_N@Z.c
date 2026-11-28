/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x18006B664
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18006B850 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801CE5BC (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     floor @ 0x1802ABA90 (floor.c)
 */

struct tagPOINT __fastcall IconLayoutEngine::GridToPhysicalPosition(
        IconLayoutEngine *this,
        POINT *a2,
        float *a3,
        bool *a4,
        _BYTE *a5)
{
  __int64 v8; // rax
  RECT v9; // xmm7
  int v10; // ebp
  int v11; // edx
  int v12; // edi
  FLOAT v13; // ebx
  FLOAT v14; // r8d
  RECT rc; // [rsp+20h] [rbp-68h] BYREF
  __int64 v17; // [rsp+30h] [rbp-58h]

  *a5 = 0;
  v8 = *(_QWORD *)this;
  rc = *(RECT *)(*(_QWORD *)this + 24LL * (int)a4);
  v9 = rc;
  v10 = _mm_cvtsi128_si32((__m128i)*(unsigned __int64 *)(v8 + 24LL * (int)a4 + 16));
  v17 = *(_QWORD *)(v8 + 24LL * (int)a4 + 16);
  v11 = (unsigned __int64)(715827883LL * *((_DWORD *)this + 38) * v10) >> 32;
  v12 = *((_DWORD *)this + 39) * v10 / 96;
  *a2 = 0LL;
  LODWORD(v13) = (int)floor((float)((float)(int)(((unsigned int)v11 >> 31) + (v11 >> 4)) * *a3) + 0.5);
  *(FLOAT *)&a2->x = v13;
  a2->y = (int)floor((float)((float)v12 * a3[1]) + 0.5) + v9.top;
  LODWORD(v14) = LODWORD(v13) + _mm_cvtsi128_si32((__m128i)v9);
  *(FLOAT *)&a2->x = v14;
  a2->x = LODWORD(v14) + (*((_DWORD *)this + 38) * v10 / 96 - *((_DWORD *)this + 43) * v10 / 96) / 2;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return (struct tagPOINT)a2;
}
