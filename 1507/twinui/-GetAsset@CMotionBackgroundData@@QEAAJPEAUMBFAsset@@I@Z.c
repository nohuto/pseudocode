/*
 * XREFs of ?GetAsset@CMotionBackgroundData@@QEAAJPEAUMBFAsset@@I@Z @ 0x18055EF74
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMotionBackgroundData::GetAsset(CMotionBackgroundData *this, struct MBFAsset *a2, unsigned int a3)
{
  char v3; // r10
  unsigned int v5; // r9d
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rax
  __int128 v9; // xmm1

  v3 = *((_BYTE *)this + 32);
  if ( v3 )
    v5 = *(_DWORD *)(*((_QWORD *)this + 8) + 8LL);
  else
    v5 = 0;
  v6 = *((_QWORD *)this + 9);
  result = 2147947423LL;
  if ( v3 )
  {
    if ( a3 >= v5 )
    {
      return 2147942487LL;
    }
    else
    {
      v8 = 32LL * a3;
      *(_OWORD *)a2 = *(_OWORD *)(v8 + v6);
      v9 = *(_OWORD *)(v8 + v6 + 16);
      result = 0LL;
      *((_OWORD *)a2 + 1) = v9;
    }
  }
  return result;
}
