/*
 * XREFs of PopBatteryCheckCompositeCapacity
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopSetBatteryDischargingState
 */

void __fastcall PopBatteryCheckCompositeCapacity(_DWORD *a1, int a2, _DWORD *a3)
{
  bool v4; // zf
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  int v8; // r10d
  unsigned int v9; // r9d
  unsigned int v10; // edx
  unsigned int v11; // r9d
  int v12; // edx
  int v13; // eax

  v4 = dword_140F11434 == 0;
  *a3 = 0;
  if ( v4 )
  {
    LOBYTE(v12) = 0;
    goto LABEL_19;
  }
  v6 = (unsigned int)a1[1];
  LODWORD(v7) = 100000;
  if ( dword_140F114A0 > (unsigned int)v6 )
  {
    if ( dword_140F114A0 )
    {
      v7 = 100000 * v6 / (unsigned __int64)(unsigned int)dword_140F114A0;
    }
    else
    {
      LODWORD(v7) = 0;
    }
  }
  v8 = 0;
  if ( dword_140F1160C != -1 )
  {
    v8 = v7 - dword_140F1160C;
  }
  v9 = ((int)v7 + 500) / 0x3E8u;
  v10 = (dword_140F1160C + 500) / 0x3E8u;
  if ( v9 != v10 )
  {
    *a3 = v9 - v10;
  }
  dword_140F1160C = v7;
  if ( a2 == 1 )
  {
    LOBYTE(v12) = 1;
LABEL_19:
    dword_140F11618 = 0;
LABEL_20:
    PopWeakChargerMeasured = 0;
    goto LABEL_21;
  }
  if ( a2 != !(dword_140F11460 & 1) )
  {
    LOBYTE(v12) = 0;
    dword_140F11618 = v7;
    goto LABEL_20;
  }
  if ( byte_140F11438 )
  {
    if ( !PopWeakChargerMeasured )
    {
      dword_140F11618 = v7;
    }
    LOBYTE(v12) = 0;
    goto LABEL_21;
  }
  v11 = dword_140F11618;
  LOBYTE(v12) = byte_140F11608;
  if ( dword_140F11618 < (unsigned int)v7 )
  {
    v11 = v7;
    dword_140F11618 = v7;
  }
  if ( v11 > (int)v7 + WeakChargerChargeDropMilliPercent )
  {
    PopWeakChargerMeasured = 1;
  }
  HIDWORD(qword_140F1161C) += v8;
  v13 = -HIDWORD(qword_140F1161C);
  if ( SHIDWORD(qword_140F1161C) > 0 )
  {
    v13 = HIDWORD(qword_140F1161C);
  }
  if ( v13 >= BatteryChargeTrajectoryThresholdMilliPercent )
  {
    v12 = HIDWORD(qword_140F1161C) >> 31;
LABEL_21:
    HIDWORD(qword_140F1161C) = 0;
  }
  PopSetBatteryDischargingState(a1, v12);
}
