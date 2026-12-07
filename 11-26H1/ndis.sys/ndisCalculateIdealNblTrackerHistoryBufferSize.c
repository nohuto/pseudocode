/*
 * XREFs of ?ndisCalculateIdealNblTrackerHistoryBufferSize@@YAXXZ
 * Callers:
 *     ?ndisNblTrackerInitialize@@YAXXZ
 * Callees:
 *     ?ndisIsValidNblTrackerHistoryBufferSize@@YA_N_KK@Z
 *     __security_check_cookie
 *     memset
 */

void ndisCalculateIdealNblTrackerHistoryBufferSize(void)
{
  unsigned __int64 v0; // rcx
  unsigned int v1; // eax
  _DWORD SystemInformation[16]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    v0 = (unsigned __int64)SystemInformation[3] << 12;
    if ( !ndisNblTrackerHistorySize || !ndisIsValidNblTrackerHistoryBufferSize(v0) )
    {
      if ( v0 > 0x40000000 )
      {
        if ( v0 > 0x80000000 )
        {
          if ( v0 > 0x100000000LL )
          {
            v1 = 0x400000;
            if ( v0 <= 0x400000000LL )
            {
              v1 = 0x40000;
            }
            ndisNblTrackerHistorySize = v1;
          }
          else
          {
            ndisNblTrackerHistorySize = 0x8000;
          }
        }
        else
        {
          ndisNblTrackerHistorySize = 0x4000;
        }
      }
      else
      {
        ndisNblTrackerHistorySize = 0x2000;
      }
    }
  }
  else
  {
    ndisNblTrackerHistorySize = 4096;
  }
}
