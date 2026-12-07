/*
 * XREFs of IpTimerGetAllParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpTimerGetAllParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r8d
  __int64 v3; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return (unsigned int)-1073741822;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v2 = 0;
    if ( *(_DWORD *)(a1 + 64) >= 0x15Cu )
    {
      v3 = *(_QWORD *)(a1 + 56);
      *(_OWORD *)v3 = xmmword_1402232D0;
      *(_OWORD *)(v3 + 16) = xmmword_1402232E0;
      *(_OWORD *)(v3 + 32) = xmmword_1402232F0;
      *(_OWORD *)(v3 + 48) = xmmword_140223300;
      *(_OWORD *)(v3 + 64) = xmmword_140223310;
      *(_OWORD *)(v3 + 80) = xmmword_140223320;
      *(_OWORD *)(v3 + 96) = xmmword_140223330;
      *(_OWORD *)(v3 + 112) = xmmword_140223340;
      *(_OWORD *)(v3 + 128) = xmmword_140223350;
      *(_OWORD *)(v3 + 144) = xmmword_140223360;
      *(_QWORD *)(v3 + 160) = qword_140223370;
      *(_OWORD *)(v3 + 168) = xmmword_140229CD0;
      *(_OWORD *)(v3 + 184) = xmmword_140229CE0;
      *(_OWORD *)(v3 + 200) = xmmword_140229CF0;
      *(_OWORD *)(v3 + 216) = xmmword_140229D00;
      *(_OWORD *)(v3 + 232) = xmmword_140229D10;
      *(_OWORD *)(v3 + 248) = xmmword_140229D20;
      *(_OWORD *)(v3 + 264) = xmmword_140229D30;
      *(_OWORD *)(v3 + 280) = xmmword_140229D40;
      *(_OWORD *)(v3 + 296) = xmmword_140229D50;
      *(_OWORD *)(v3 + 312) = xmmword_140229D60;
      *(_QWORD *)(v3 + 328) = qword_140229D70;
      *(_DWORD *)(v3 + 336) = IppTimerExpirations;
      *(_DWORD *)(v3 + 340) = IppTimerSpuriousExpirations;
      *(_DWORD *)(v3 + 344) = IppTimerForcedRescheduleEpisodes;
    }
  }
  return v2;
}
