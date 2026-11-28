/*
 * XREFs of ?OnComplete@CAppInstallHelper@@UEAAJPEAUIAppReadinessTask@@J@Z @ 0x1802851B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstallHelper::OnComplete(CAppInstallHelper *this, struct IAppReadinessTask *a2, int a3)
{
  void *v5; // rcx
  BOOL v6; // eax
  unsigned int v7; // ecx

  (*(void (__fastcall **)(struct IAppReadinessTask *, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL);
  v5 = (void *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 8) = a3;
  v6 = SetEvent(v5);
  v7 = 0;
  if ( !v6 )
    return (unsigned int)ResultFromKnownLastError();
  return v7;
}
