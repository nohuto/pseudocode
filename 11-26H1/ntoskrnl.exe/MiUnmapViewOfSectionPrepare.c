/*
 * XREFs of MiUnmapViewOfSectionPrepare
 * Callers:
 *     MiUnmapViewOfSection
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     MiCheckSecuredVad
 *     MiCheckSystemDllUnmap
 *     MiDereferenceControlAreaFile
 *     MiLocateLockedVadEvent
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVad
 *     MiUpdateVadStartVpn
 *     MiVadMapsLargeImage
 *     PerfLogImageUnload
 */

__int64 __fastcall MiUnmapViewOfSectionPrepare(__int64 a1, __int64 a2, int a3, ULONG_PTR *a4, __int64 *a5, __int64 a6)
{
  __int64 *v6; // r15
  __int64 *v7; // rbp
  struct _KTHREAD *CurrentThread; // r13
  int v11; // esi
  __int64 v12; // rax
  ULONG_PTR v13; // rbx
  __int64 VadFlags; // rax
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r11
  unsigned __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 result; // rax
  unsigned __int16 *v22; // r10
  int v23; // r8d
  int v24; // edx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // r11
  bool v28; // zf
  __int64 v29; // r12
  __int64 *v30; // rcx
  __int64 v31; // rcx
  AutoBoost *v32; // rax
  void *v33; // rdx
  AutoBoost *v34; // rsi
  char v35; // cl
  unsigned __int64 LockedVadEvent; // rax
  __int64 v37; // [rsp+50h] [rbp-48h]
  __int64 Process; // [rsp+58h] [rbp-40h]
  int v40; // [rsp+B0h] [rbp+18h] BYREF
  ULONG_PTR v41; // [rsp+B8h] [rbp+20h]

  v6 = a5;
  v7 = (__int64 *)a6;
  v40 = 0;
  CurrentThread = KeGetCurrentThread();
  *a5 = 0LL;
  *v7 = 0LL;
  *a4 = 0LL;
  v11 = a3 & 0x4000000;
  if ( (a3 & 0x4000000) != 0 && a2 != (a2 & 0xFFFFFFFFFFFFF000uLL) )
  {
    return 3221225712LL;
  }
  Process = (__int64)CurrentThread->ApcState.Process;
  v12 = MiObtainReferencedVadEx(a2, 1LL, &v40);
  v13 = v12;
  if ( v12 )
  {
    VadFlags = MiReadVadFlags(v12);
    v15 = VadFlags & 0x1C;
    if ( (VadFlags & 0x80000) != 0 && v15 != 4 )
    {
      v40 = -1073741799;
LABEL_15:
      MiUnlockAndDereferenceVad(v13);
      return (unsigned int)v40;
    }
    v16 = *(unsigned int *)(v13 + 24);
    v17 = 0LL;
    a5 = 0LL;
    v18 = (v16 | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32)) << 12;
    if ( v15 == 8 )
    {
      if ( (VadFlags & 0x3E0) == 0xE0 )
      {
        v17 = (v16 | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32)) << 12;
      }
      a5 = (__int64 *)v17;
    }
    v19 = (((*(unsigned int *)(v13 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 33) << 32))
          - (*(unsigned int *)(v13 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32))) << 12)
        + 4096;
    v41 = v19;
    if ( (VadFlags & 2) != 0 && (*(_DWORD *)(a1 + 500) & 0x20) == 0 )
    {
      v40 = MiCheckSecuredVad(v13, v18, v19, 0x55u, CurrentThread->PreviousMode, 0LL);
      if ( v40 < 0 )
      {
        goto LABEL_15;
      }
      v17 = (__int64)a5;
    }
    a6 = 0LL;
    if ( v11 )
    {
      if ( v18 != a2 || (LockedVadEvent = MiLocateLockedVadEvent(v13, 0x80u)) == 0 )
      {
        v40 = -1073741800;
        goto LABEL_15;
      }
      v20 = *(_QWORD *)(LockedVadEvent + 24);
      *(_QWORD *)(LockedVadEvent + 24) = 0LL;
      v32 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v20 + 40), 0LL);
      v34 = v32;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v20 + 40), v32, (struct _KTHREAD *)(v20 + 40));
      }
      if ( v34 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v34, v33);
        }
        else
        {
          *((_BYTE *)v34 + 10) = 1;
        }
      }
      MiUpdateVadStartVpn(v20, *(unsigned int *)(v13 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32));
      v35 = *(_BYTE *)(v13 + 33);
      v17 = (__int64)a5;
      *(_DWORD *)(v20 + 28) = *(_DWORD *)(v13 + 28);
      *(_BYTE *)(v20 + 33) = v35;
    }
    else
    {
      v20 = a6;
    }
    if ( !v17 )
    {
      goto LABEL_9;
    }
    if ( MiVadMapsLargeImage(v13) )
    {
      v25 = MiLocateLockedVadEvent(v31, 0x10u);
      v26 = (unsigned __int64)*(unsigned __int8 *)(v25 + 24) << 16;
      v28 = v26 + v27 == 0;
      v17 = v26 + v27;
      a5 = (__int64 *)v17;
      if ( v28 )
      {
LABEL_9:
        *a4 = v13;
        result = 0LL;
        *v6 = v20;
        *v7 = v17;
        return result;
      }
      v29 = *(_QWORD *)(v25 + 32) << 12;
    }
    else
    {
      v29 = v41;
    }
    if ( (PerfGlobalGroupMask & 4) != 0 )
    {
      if ( *(_QWORD *)(a1 + 464) )
      {
        if ( (*(_DWORD *)(a1 + 1532) & 0x1000) == 0 )
        {
          v30 = **(__int64 ***)(v13 + 80);
          v37 = (__int64)v30;
          if ( v30 )
          {
            if ( v30[8] )
            {
              a6 = *v30;
              v41 = MiReferenceControlAreaFile((__int64)v30);
              if ( (MiReadVadFlags2(v13) & 8) != 0 )
              {
                v23 = 0;
                v24 = 0;
              }
              else
              {
                v23 = *(_BYTE *)(a6 + 15) & 0xF;
                v24 = (*(unsigned __int8 *)(a6 + 15) >> 4) & 7;
              }
              PerfLogImageUnload(
                v22 + 44,
                v22,
                (void *)a1,
                a5,
                v29,
                *(_DWORD *)(*(_QWORD *)(a6 + 56) + 60LL),
                v23,
                v24,
                1);
              MiDereferenceControlAreaFile(v37, v41);
              v17 = (__int64)a5;
            }
          }
        }
      }
    }
    MiCheckSystemDllUnmap(v17, (__int64)CurrentThread, Process);
    v17 = (__int64)a5;
    goto LABEL_9;
  }
  result = (unsigned int)v40;
  if ( v40 == -1073741664 )
  {
    return 3221225497LL;
  }
  return result;
}
