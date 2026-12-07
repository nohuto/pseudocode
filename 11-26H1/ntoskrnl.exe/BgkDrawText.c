/*
 * XREFs of BgkDrawText
 * Callers:
 *     NtDrawText
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     BgpTxtDisplayString
 */

__int64 __fastcall BgkDrawText(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *v6; // [rsp+20h] [rbp-18h]

  if ( !byte_140E661D9 || !byte_140E661DA )
  {
    return 3221225473LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    BgpFwAcquireLock();
    if ( (dword_140EF4910 & 1) == 0 || (dword_140EF4910 & 0x100) != 0 )
    {
      v2 = -1073741823;
    }
    else if ( qword_140EF49C0 && qword_140EF49D8 )
    {
      v2 = BgpTxtDisplayString(qword_140EF49D8, a1, v3, v4, v6);
    }
    else
    {
      v2 = -1073741670;
    }
    BgpFwReleaseLock();
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
