/*
 * XREFs of ?_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z @ 0x180437574
 * Callers:
 *     ?_UpdateAutoCompleteSuggestions@CUNCBar@@IEAAJXZ @ 0x18043794C (-_UpdateAutoCompleteSuggestions@CUNCBar@@IEAAJXZ.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImmersiveLauncherPathCompleteTask@@QEAA@XZ @ 0x18027F254 (--0CImmersiveLauncherPathCompleteTask@@QEAA@XZ.c)
 *     ?Initialize@CImmersiveLauncherSearchTaskBase@@UEAAJPEBGPEAUIImmersiveLauncherSearchTaskEvent@@IK_N@Z @ 0x18027F710 (-Initialize@CImmersiveLauncherSearchTaskBase@@UEAAJPEBGPEAUIImmersiveLauncherSearchTaskEvent@@IK.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUNCBar::_SubmitAutoCompleteTask(CLogoLoadTask **this, const unsigned __int16 *a2)
{
  int v4; // edi
  CLogoLoadTask *v5; // rax
  volatile int *v6; // rdx
  CImmersiveLauncherSearchTaskBase *v7; // rsi
  CLogoLoadTask **v8; // r14
  volatile int *v9; // rdx
  CLogoLoadTask *v11; // [rsp+60h] [rbp+8h] BYREF

  if ( this[34] )
  {
    v5 = (CLogoLoadTask *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v5;
    if ( v5 )
      v7 = CImmersiveLauncherPathCompleteTask::CImmersiveLauncherPathCompleteTask(v5);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v8 = this + 32;
      Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(this + 32, v6);
      v4 = CImmersiveLauncherSearchTaskBase::Initialize(
             v7,
             a2,
             (struct IImmersiveLauncherSearchTaskEvent *)(this + 30),
             100,
             ++*((_DWORD *)this + 62),
             1);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(CLogoLoadTask *, GUID *, _QWORD, _QWORD))(*(_QWORD *)this[34] + 32LL))(
               this[34],
               &CUNCBar::TOID_PICKER_PATHCOMPLETION,
               0LL,
               0LL);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(CLogoLoadTask *, CImmersiveLauncherSearchTaskBase *, GUID *, _QWORD, int))(*(_QWORD *)this[34] + 24LL))(
                 this[34],
                 v7,
                 &CUNCBar::TOID_PICKER_PATHCOMPLETION,
                 0LL,
                 268435712);
          if ( v4 >= 0 )
          {
            (*(void (__fastcall **)(CImmersiveLauncherSearchTaskBase *))(*(_QWORD *)v7 + 8LL))(v7);
            v11 = *v8;
            *v8 = v7;
            Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(&v11, v9);
          }
        }
      }
      CRunnableTask::Release(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
