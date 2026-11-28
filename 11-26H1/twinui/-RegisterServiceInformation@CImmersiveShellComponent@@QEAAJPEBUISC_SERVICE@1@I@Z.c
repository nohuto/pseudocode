/*
 * XREFs of ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800103D8
 * Callers:
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x18000EA40 (-RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x18000F308 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18000FF94 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x18001004C (-RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180010194 (-RuntimeClassInitialize@CBackstackManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18001027C (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x180010338 (-RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180040F24 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x180085F8C (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18009C320 (-RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x1800A5850 (-RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x1800F6C18 (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellComponent::RegisterServiceInformation(
        CImmersiveShellComponent *this,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int128 v3; // rax
  __int64 v4; // r9
  unsigned int v5; // r13d
  unsigned int v6; // ebp
  __int64 v7; // r12
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  __int64 v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r15

  *((_QWORD *)&v3 + 1) = a2;
  v4 = 0LL;
  v5 = a3;
  v6 = 0;
  v7 = *((_QWORD *)&v3 + 1);
  while ( v6 < v5 )
  {
    v9 = *(_QWORD *)(32LL * v6 + v7 + 16);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v9 + 8LL))(
        v9,
        *((_QWORD *)&v3 + 1),
        a3,
        v4);
    a3 = *((_QWORD *)this + 6);
    v4 = 0LL;
    v10 = *((_QWORD *)this + 4);
    if ( v10 != a3 )
      goto LABEL_23;
    v11 = v10 + 1;
    v4 = 2147942522LL;
    if ( v11 > 0xFFFFFFFE || (v4 = 0LL, v11 <= a3) )
    {
      if ( (int)v4 >= 0 )
        goto LABEL_23;
    }
    else
    {
      v3 = a3 * (unsigned __int128)2u;
      if ( !is_mul_ok(a3, 2uLL) )
        goto LABEL_15;
      a3 += 4096LL;
      if ( *((_QWORD *)this + 6) <= 0x1000uLL )
        a3 = v3;
      if ( v11 <= a3 )
      {
        v11 = a3;
        if ( a3 > 0xFFFFFFFE )
          v11 = 4294967294LL;
      }
      v3 = v11 * (unsigned __int128)0x20uLL;
      v12 = 32 * v11;
      if ( is_mul_ok(v11, 0x20uLL) )
      {
        *(_QWORD *)&v3 = CoTaskMemRealloc(*((LPVOID *)this + 3), 32 * v11);
        v14 = v3;
        if ( (_QWORD)v3 )
        {
          v15 = CTCoAllocPolicy::_CoTaskMemSize((void *)v3);
          if ( v15 > v12 )
            memset_0((void *)(v12 + v14), 0, v15 - v12);
          *((_QWORD *)this + 6) = v11;
          v4 = 0LL;
          *((_QWORD *)this + 3) = v14;
LABEL_23:
          v16 = *((_QWORD *)this + 3);
          v17 = *((_QWORD *)this + 4) + 1LL;
          *((_QWORD *)this + 4) = v17;
          *((_QWORD *)&v3 + 1) = 32 * v17 + v16 - 32;
          if ( *((_QWORD *)&v3 + 1) )
          {
            v18 = 32LL * v6;
            **((_OWORD **)&v3 + 1) = *(_OWORD *)(v18 + v7);
            *(_OWORD *)(*((_QWORD *)&v3 + 1) + 16LL) = *(_OWORD *)(v18 + v7 + 16);
          }
          goto LABEL_16;
        }
        v4 = 2147942414LL;
      }
      else
      {
LABEL_15:
        v4 = 2147942934LL;
      }
    }
LABEL_16:
    ++v6;
    if ( (int)v4 < 0 )
      return (unsigned int)v4;
  }
  return (unsigned int)v4;
}
