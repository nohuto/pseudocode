/*
 * XREFs of ?GetAnimation@CMotionBackgroundData@@QEAAJPEAUMBFAnimation@@I@Z @ 0x18055EF18
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMotionBackgroundData::GetAnimation(
        CMotionBackgroundData *this,
        struct MBFAnimation *a2,
        unsigned int a3)
{
  char v3; // r10
  unsigned int v5; // r9d
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // eax
  __int128 v9; // xmm1

  v3 = *((_BYTE *)this + 32);
  if ( v3 )
    v5 = *(_DWORD *)(*((_QWORD *)this + 8) + 20LL);
  else
    v5 = 0;
  v6 = *((_QWORD *)this + 12);
  result = 2147947423LL;
  if ( v3 )
  {
    if ( a3 >= v5 )
    {
      return 2147942487LL;
    }
    else
    {
      v8 = *(_DWORD *)(v6 + 36LL * a3 + 32);
      v9 = *(_OWORD *)(v6 + 36LL * a3 + 16);
      *(_OWORD *)a2 = *(_OWORD *)(v6 + 36LL * a3);
      *((_OWORD *)a2 + 1) = v9;
      *((_DWORD *)a2 + 8) = v8;
      return 0LL;
    }
  }
  return result;
}
