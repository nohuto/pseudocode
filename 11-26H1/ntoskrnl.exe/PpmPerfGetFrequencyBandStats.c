/*
 * XREFs of PpmPerfGetFrequencyBandStats
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     KeGetPrcb
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetFrequencyBandStats(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // esi
  unsigned __int16 i; // bx
  unsigned __int64 v5; // rdx
  __int64 Prcb; // rax
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r10
  __int64 j; // r8
  __int64 v11; // rcx

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( a1 )
  {
    v2 = PpmCheckRegistered.Bitmap[0];
    v3 = 0;
    for ( i = 0; ; v2 = PpmCheckRegistered.Bitmap[i] )
    {
      while ( v2 )
      {
        _BitScanForward64(&v5, v2);
        v2 &= ~(1LL << v5);
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * i + (unsigned int)(unsigned __int8)v5));
        v7 = *(_QWORD *)(Prcb + 35408);
        if ( v7 )
        {
          v8 = 0LL;
          v9 = 1152LL * (*(_BYTE *)(Prcb + 35488) != 0);
          do
          {
            for ( j = 0LL; j != 3; ++j )
            {
              v11 = 3 * j;
              *(_QWORD *)(v9 + a1 + 8 * v8 + (v11 << 7)) += *(_QWORD *)(v7 + 8 * v8 + (v11 << 7) + 248);
            }
            v8 = (unsigned int)(v8 + 1);
          }
          while ( (unsigned int)v8 < 0x30 );
        }
      }
      if ( ++i >= (unsigned int)PpmCheckRegistered.Count )
      {
        break;
      }
    }
  }
  else
  {
    v3 = -1073741811;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v3;
}
