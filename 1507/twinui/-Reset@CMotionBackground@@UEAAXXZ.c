/*
 * XREFs of ?Reset@CMotionBackground@@UEAAXXZ @ 0x18055F6B0
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     cosf_0 @ 0x18014A20A (cosf_0.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     logf_0 @ 0x18014A22E (logf_0.c)
 *     sqrtf_0 @ 0x18014A276 (sqrtf_0.c)
 *     ??A?$CSimpleArray@UMBFComputed@@V?$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAAEAUMBFComputed@@H@Z @ 0x18055E910 (--A-$CSimpleArray@UMBFComputed@@V-$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAAEAUMBF.c)
 *     ?Add@?$CSimpleArray@MV?$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAHAEBM@Z @ 0x18055E9F8 (-Add@-$CSimpleArray@MV-$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAHAEBM@Z.c)
 *     ?RemoveAll@?$CSimpleArray@MV?$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAXXZ @ 0x18055F678 (-RemoveAll@-$CSimpleArray@MV-$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAXXZ.c)
 *     ?_Recompute@CMotionBackground@@AEAAJXZ @ 0x180560D54 (-_Recompute@CMotionBackground@@AEAAJXZ.c)
 */

void __fastcall CMotionBackground::Reset(CMotionBackground *this)
{
  float v2; // xmm7_4
  float v3; // xmm0_4
  unsigned int v4; // edi
  DWORD TickCount; // eax
  float v6; // xmm7_4
  int v7; // eax
  float v8; // xmm6_4
  float v9; // xmm0_4
  float v10; // [rsp+20h] [rbp-48h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-40h] BYREF

  GetLocalTime(&SystemTime);
  v2 = (float)((float)((float)SystemTime.wMinute / 60.0) + (float)SystemTime.wHour) + *((float *)this + 20);
  v3 = floorf_0(v2 / 24.0);
  v4 = 0;
  *((_DWORD *)this + 17) = 0;
  *((float *)this + 19) = v2 - (float)(v3 * 24.0);
  if ( *((_BYTE *)this + 88) )
    TickCount = *((_DWORD *)this + 21);
  else
    TickCount = GetTickCount();
  srand(TickCount);
  ATL::CSimpleArray<float,ATL::CSimpleArrayEqualHelper<float>>::RemoveAll((__int64)this + 96);
  if ( *((_DWORD *)this + 54) )
  {
    do
    {
      if ( *(_DWORD *)(ATL::CSimpleArray<MBFComputed,ATL::CSimpleArrayEqualHelper<MBFComputed>>::operator[](
                         (__int64)this + 208,
                         v4)
                     + 4) == 1 )
      {
        v10 = (float)rand() / 32767.0;
      }
      else if ( *(_DWORD *)(ATL::CSimpleArray<MBFComputed,ATL::CSimpleArrayEqualHelper<MBFComputed>>::operator[](
                              (__int64)this + 208,
                              v4)
                          + 4) == 2 )
      {
        v6 = (float)rand() / 32767.0;
        v7 = rand();
        v8 = cosf_0((float)((float)v7 / 32767.0) * 6.2831855);
        v9 = logf_0(v6);
        v10 = v8 * sqrtf_0(v9 * -2.0);
      }
      else
      {
        v10 = 0.0;
      }
      ATL::CSimpleArray<float,ATL::CSimpleArrayEqualHelper<float>>::Add((__int64)this + 96, &v10);
      ++v4;
    }
    while ( v4 < *((_DWORD *)this + 54) );
  }
  CMotionBackground::_Recompute((CMotionBackground *)((char *)this - 8));
}
