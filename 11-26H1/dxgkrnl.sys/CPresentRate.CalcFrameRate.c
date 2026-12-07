/*
 * XREFs of ?CalcFrameRate@CPresentRate@@QEBAIXZ
 * Callers:
 *     NtQueryCompositionSurfaceFrameRate
 * Callees:
 *     <none>
 */

__int64 __fastcall CPresentRate::CalcFrameRate(CPresentRate *this)
{
  ULONG64 v2; // rdx
  unsigned int v3; // r9d
  int v5; // ebx
  unsigned int v6; // r8d
  __int64 v7; // r10
  unsigned int v8; // ecx
  unsigned int v9; // r11d
  unsigned int v10; // edx

  v2 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v3 = v2 - *((_DWORD *)this + 10);
  if ( v3 < 0x3E8 )
  {
    return 0xFFFFFFFFLL;
  }
  v5 = 0;
  v6 = -1;
  v7 = 0LL;
  v8 = 5000;
  do
  {
    v9 = *((_DWORD *)this + 2 * v7);
    if ( v9 && (v9 + 1000 > (unsigned int)v2 || (unsigned int)v2 - v9 - 1000 < 0x1388) )
    {
      v5 += *((_DWORD *)this + 2 * v7 + 1);
      if ( v9 < v6 )
      {
        v6 = *((_DWORD *)this + 2 * v7);
      }
    }
    ++v7;
  }
  while ( v7 != 5 );
  if ( v3 < 0x1388 )
  {
    v8 = v3;
  }
  else
  {
    v10 = v2 - v6;
    if ( v10 > 0x1388 )
    {
      v8 = v10;
    }
  }
  if ( v5 )
  {
    return 1000 * v5 / v8;
  }
  else
  {
    return 0LL;
  }
}
