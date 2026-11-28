/*
 * XREFs of ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180460470
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18045F4E8 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SetHandler@V_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@Z @ 0x18045ECBC (--$SetHandler@V_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_9f71f269e80b625271048c6ead500923_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_9f71f269e80b625271048c6ead500923_@@@Z @ 0x18045ED20 (--$SetHandler@V_lambda_9f71f269e80b625271048c6ead500923_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@Z @ 0x18045ED84 (--$SetHandler@V_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall SettingsController::_StartTimers(void ***this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  void ***v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1056964608;
  }
  else
  {
    v3 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 26);
  this[26] = (void **)v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v10 = this;
  v4 = DirectUI::SimpleTimer::SetHandler<_lambda_c0cbed888f9be95f8cc9e48d2dcee129_>(v3, &v10);
  if ( v4 >= 0 )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (__int64)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 5) = 0;
      *((_DWORD *)v5 + 4) = 1071225242;
    }
    else
    {
      v6 = 0LL;
    }
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 27);
    this[27] = (void **)v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
    v10 = this;
    v4 = DirectUI::SimpleTimer::SetHandler<_lambda_9f71f269e80b625271048c6ead500923_>(v6, &v10);
    if ( v4 >= 0 )
    {
      v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64)v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        *((_DWORD *)v7 + 5) = 0;
        *((_DWORD *)v7 + 4) = 1085276160;
      }
      else
      {
        v8 = 0LL;
      }
      CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 28);
      this[28] = (void **)v8;
      if ( !v8 )
        return (unsigned int)-2147024882;
      v10 = this;
      v4 = DirectUI::SimpleTimer::SetHandler<_lambda_8f8418e999d5baa1fe79d50dcf9e7716_>(v8, &v10);
      if ( v4 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[26], *((float *)this[26] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[27], *((float *)this[27] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[28], *((float *)this[28] + 4));
      }
    }
  }
  return (unsigned int)v4;
}
