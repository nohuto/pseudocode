/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180129990
 * Callers:
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18012993C (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180277A5C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800C19CC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180129A18 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180207F38 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x180208FCC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  const struct _GUID *v4; // rdx
  int v5; // esi
  __int64 v7; // rdx
  unsigned int v8; // esi
  unsigned int v9; // ebp
  unsigned int v10[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( IsAgile((struct IUnknown *)this) && !IsAgile(a2) )
    {
      v10[0] = 0;
      v5 = GlobalInterfaceTable::Marshal(a2, v4, v10);
      if ( v5 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 1);
        v9 = *((_DWORD *)this + 4);
        *((_DWORD *)this + 4) = v10[0];
        ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
        if ( v9 )
          GlobalInterfaceTable::Revoke(v9);
      }
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 1);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((CSafeServiceSite **)this + 3, (CSafeServiceSite *)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
      return 0;
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    v7 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    *(_QWORD *)v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(v10, v7);
    v8 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
    if ( v8 )
      GlobalInterfaceTable::Revoke(v8);
    else
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v10);
    v5 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v10);
  }
  return (unsigned int)v5;
}
