/*
 * XREFs of ?_Load@CMotionBackgroundData@@AEAAJXZ @ 0x1805614C4
 * Callers:
 *     ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEBEAEAI@Z @ 0x18055E29C (--$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJPEAPEAVCMo.c)
 *     ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAUHINSTANCE__@@PEBG1@Z @ 0x180561324 (-RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAUHINSTANCE__@@PEBG1@Z.c)
 *     ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAX@Z @ 0x1805613C4 (-RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMotionBackgroundData::_Load(CMotionBackgroundData *this)
{
  _DWORD *v1; // r9
  unsigned int v2; // r8d
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  int v6; // eax

  v1 = (_DWORD *)*((_QWORD *)this + 6);
  v2 = 0;
  if ( v1
    && *((_QWORD *)this + 5) >= 0x1CuLL
    && (*((_QWORD *)this + 8) = v1, *v1 == 502991)
    && 32 * (v1[2] + 2 * v1[4]) + 36 * (v1[3] + v1[5]) + v1[6] + 28 == *((_QWORD *)this + 5) )
  {
    *((_QWORD *)this + 9) = v1 + 7;
    v3 = 32 * v1[2] + 28;
    *((_QWORD *)this + 10) = (char *)v1 + v3;
    v4 = (v1[4] << 6) + v3;
    *((_QWORD *)this + 11) = (char *)v1 + v4;
    v5 = v4 + 36 * v1[3];
    *((_QWORD *)this + 12) = (char *)v1 + v5;
    v6 = v1[5];
    *((_BYTE *)this + 32) = 1;
    *((_QWORD *)this + 7) = (char *)&v1[9 * v6] + v5;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
