/*
 * XREFs of ?KiAbpPreCleanupThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 * Callers:
 *     KeTerminateThread
 * Callees:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpPerformPendingReleases@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 */

void __fastcall AutoBoost::KiAbpPreCleanupThreadState(AutoBoost *this, struct _KTHREAD *a2)
{
  struct AutoBoost::_AB_THREAD_ENTRY *v3; // rdx
  __int64 v4; // rbx
  __int64 i; // rsi
  __int64 v6; // rdi
  char v7; // al
  char v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx

  if ( (*((_DWORD *)this + 29) & 1) != 0 )
  {
    AutoBoost::KiAbpPerformPendingReleases(this, a2);
    v4 = *(_QWORD *)(*((_QWORD *)this + 142) + 8LL);
    if ( v4 )
    {
      for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(v4 + 14); i = (unsigned int)(i + 1) )
      {
        v6 = 48 * i;
        v7 = *(_BYTE *)(48 * i + v4 + 48);
        if ( (v7 & 1) != 0 )
        {
          *(_BYTE *)(v6 + v4 + 49) |= 1u;
          if ( (v7 & 2) != 0 )
          {
            AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v6 + v4 + 16), v3);
          }
          v8 = *(_BYTE *)(v6 + v4 + 52);
          v9 = *(_QWORD *)(v6 + v4 + 56);
          v10 = *(_QWORD *)(v6 + v4 + 16);
          *(_DWORD *)(v6 + v4 + 56) = 0;
          *(_QWORD *)(v6 + v4 + 16) = 0LL;
          *(_WORD *)(v6 + v4 + 48) = 0;
          *(_WORD *)(v6 + v4 + 16 - 48LL * (v8 & 0x7F) - 8) |= 1 << (v8 & 0xF);
          AutoBoost::KiAbpUnboostThread(this, v10, v9);
        }
      }
    }
  }
}
