/*
 * XREFs of ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z
 * Callees:
 *     ??0JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>(
        Windows::Internal::UI::StartScreen::JumpListBrokered **a1)
{
  unsigned int v2; // ebx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v3; // rax
  Windows::Internal::UI::StartScreen::JumpListBrokered *v4; // rdi
  volatile int *v5; // rdx
  int v6; // esi
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  Windows::Internal::UI::StartScreen::JumpListBrokered *v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = (Windows::Internal::UI::StartScreen::JumpListBrokered *)operator new(
                                                                 88LL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Windows::Internal::UI::StartScreen::JumpListBrokered::JumpListBrokered(v3);
    v10 = v4;
    v11 = 0LL;
    v6 = Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize((HSTRING *)v4);
    if ( v6 < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::InternalRelease((__int64 *)&v10);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
      return (unsigned int)v6;
    }
    if ( v4 )
    {
      v8 = *((_QWORD *)v4 + 7);
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != 0x7FFFFFFF )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 7, v8 + 1, v8);
          if ( v9 != v8 )
          {
            continue;
          }
        }
        goto LABEL_12;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v5);
    }
LABEL_12:
    *a1 = v4;
    if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release((__int64)v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
