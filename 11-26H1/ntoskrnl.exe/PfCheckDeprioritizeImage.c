/*
 * XREFs of PfCheckDeprioritizeImage
 * Callers:
 *     CcUnmapVacb
 *     PfProcessCreateNotification
 * Callees:
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 */

_BOOL8 __fastcall PfCheckDeprioritizeImage(unsigned int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // r9
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8

  v1 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  PfLockSharedAcquire((struct _KTHREAD *)&unk_140E67560);
  if ( dword_140E67554 )
  {
    v4 = (37
        * (37
         * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v1 + BYTE1(v1)) + BYTE2(v1)) + BYTE3(v1)) + BYTE4(v1))
          + BYTE5(v1))
         + BYTE6(v1))
        + HIBYTE(v1)
        - 877075889) & (unsigned int)(dword_140E67554 - 1);
    v5 = (unsigned int)v4;
    v6 = (__int64 *)(unk_140E67548 + (v4 << unk_140E67550));
    v7 = *v6;
    if ( *v6 )
    {
      v8 = 0LL;
      v9 = 2654435761LL * v1;
      do
      {
        if ( v7 == v1 )
        {
          break;
        }
        if ( !v8 )
        {
          v8 = 2654435761LL * v1;
          if ( (v9 & 1) == 0 )
          {
            v8 = v9 + 1;
          }
        }
        v5 = (unsigned int)(dword_140E67554 - 1) & (v8 + v5);
        v6 = (__int64 *)(unk_140E67548 + (v5 << unk_140E67550));
        v7 = *v6;
      }
      while ( *v6 );
    }
    v2 = *v6;
  }
  else
  {
    v2 = 0LL;
  }
  PfLockSharedRelease((volatile signed __int64 *)&unk_140E67560);
  return v2 != 0;
}
