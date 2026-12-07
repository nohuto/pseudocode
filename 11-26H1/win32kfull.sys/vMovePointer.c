/*
 * XREFs of ?vMovePointer@@YAXAEAVPDEVOBJ@@HHJ@Z
 * Callers:
 *     ?GreHidePointerInternal@@YAXAEAVPDEVOBJ@@@Z
 *     GreMovePointer
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

void __fastcall vMovePointer(struct PDEVOBJ *a1, unsigned int a2, __int64 a3, char a4)
{
  __int64 v6; // rdx
  int v7; // esi
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // r14
  Gre::Base *v12; // rcx
  __int64 v13; // rbx
  Gre::Base *v14; // rcx
  struct _RECTL *v15; // r9
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  __int64 v17; // rbx
  struct Gre::Base::SESSION_GLOBALS *v18; // rdi
  __int64 v19; // rdi
  Gre::Base *v20; // rcx
  struct _RECTL *v21; // r9
  int v22; // edx
  void (__fastcall *v23)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v24)(__int64, _QWORD, __int64, _QWORD); // rax

  v6 = *(_QWORD *)a1;
  v7 = a3;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) != __PAIR64__(a3, a2) || (*(_DWORD *)(v6 + 40) & 0x100000) != 0 )
  {
    *(_DWORD *)(v6 + 64) = a2;
    *(_DWORD *)(*(_QWORD *)a1 + 68LL) = a3;
    v9 = *(_QWORD *)a1;
    v10 = *(_DWORD *)(*(_QWORD *)a1 + 40LL);
    if ( (v10 & 0x400) == 0 )
    {
      v11 = *(_QWORD *)(v9 + 2544);
      if ( v11 )
      {
        if ( (v10 & 2) != 0 )
        {
          if ( *(_QWORD *)(v9 + 3416) )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(v9 + 3416))(v11 + 24, a2);
          }
          else
          {
            v24 = *(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v9 + 2920);
            if ( v24 )
            {
              v24(v11 + 24, a2, a3, 0LL);
            }
          }
        }
        v12 = (Gre::Base *)*(unsigned int *)(*(_QWORD *)a1 + 40LL);
        if ( ((unsigned __int8)v12 & 4) == 0 )
        {
          goto LABEL_12;
        }
        v13 = *(_QWORD *)(v11 + 48);
        if ( *((_QWORD *)Gre::Base::Globals(v12) + 28) )
        {
          v16 = Gre::Base::Globals(v14);
          v17 = *(_QWORD *)(v13 + 56);
          v18 = v16;
          GreAcquireSemaphoreInternal(v17);
          GrepAcquireLockValidate<4>();
          v19 = *(_QWORD *)v18 + 1040LL;
          EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v19);
          GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
            (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
            v19);
          if ( IsDwmActive(v20) )
          {
            DwmMovePointer((struct _SURFOBJ *)(v11 + 24), a2, v7, v21, a4 & 0xF4);
            GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v19);
            if ( v17 )
            {
              GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v17);
            }
            goto LABEL_12;
          }
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v19);
          if ( v17 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v17);
          }
        }
        GdiMovePointer((struct _SURFOBJ *)(v11 + 24), a2, v7, v15, 0);
LABEL_12:
        if ( (*(_DWORD *)(*(_QWORD *)a1 + 1808LL) & 0x10000) != 0 && v7 != -1 && (signed int)a2 < *(_DWORD *)(v11 + 56) )
        {
          v22 = *(_DWORD *)(v11 + 60);
          if ( v7 < v22 )
          {
            v23 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 2920LL);
            if ( v23 )
            {
              v23(v11 + 24, a2, (unsigned int)(v7 - v22), 0LL);
            }
          }
        }
      }
    }
  }
}
