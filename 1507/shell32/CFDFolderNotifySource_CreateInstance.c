/*
 * XREFs of CFDFolderNotifySource_CreateInstance @ 0x1803691DC
 * Callers:
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180362410 (-Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CFDFolderNotifySource_CreateInstance(struct CFDFolderNotifySource **a1)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v3; // rax
  struct CFDFolderNotifySource *v4; // rax
  struct CFDFolderNotifySource *v5; // rdx

  *a1 = 0LL;
  v2 = 0;
  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v3 = (volatile signed __int32 *)g_pcnsFDNotifySource;
  if ( g_pcnsFDNotifySource )
  {
    *a1 = g_pcnsFDNotifySource;
    _InterlockedIncrement(v3);
  }
  else
  {
    v4 = (struct CFDFolderNotifySource *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v5 = v4;
    if ( v4 )
    {
      *(_DWORD *)v4 = 1;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_DWORD *)v4 + 8) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    v2 = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
    {
      g_pcnsFDNotifySource = v5;
      *a1 = v5;
    }
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  return v2;
}
