/*
 * XREFs of MiSoftFaultMappedView
 * Callers:
 *     MiHandleInsertedImageVad
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCompleteRestrictedImageFault
 *     MiImagePageOk
 *     MiIsPartitionCachingMemory
 *     MiLockPartitionCachedPage
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiVadMapsLargeImage
 */

void __fastcall MiSoftFaultMappedView(__int64 a1)
{
  int v1; // edx
  struct _LIST_ENTRY *v2; // r13
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _KPROCESS *Process; // rdx
  ULONG_PTR Blink; // rdi
  int v8; // r12d
  unsigned int v9; // r14d
  unsigned __int64 v10; // rsi
  _QWORD *v11; // r15
  ULONG_PTR v12; // rsi
  unsigned __int64 v13; // rdx
  char v14; // al
  _KPROCESS *v15; // rcx
  __int64 *p_SchedulingGroup; // r8
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // r13
  unsigned int v21; // r15d
  volatile signed __int64 *v22; // r14
  ULONG_PTR v23; // r14
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 *v28; // rax
  __int64 v29; // r8
  unsigned int *MmInternal; // rcx
  __int64 v31; // rax
  int v32; // ebx
  unsigned __int64 v33; // rax
  unsigned int i; // ecx
  int v35; // eax
  int v36; // eax
  unsigned __int64 v37; // rax
  ULONG_PTR v38; // r14
  bool v39; // zf
  ULONG_PTR v40; // rcx
  unsigned __int8 v41; // [rsp+20h] [rbp-E0h]
  char v42[3]; // [rsp+21h] [rbp-DFh] BYREF
  unsigned int v43; // [rsp+24h] [rbp-DCh]
  _KPROCESS *v44; // [rsp+28h] [rbp-D8h]
  _QWORD *v45; // [rsp+30h] [rbp-D0h]
  __int64 *v46; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v47; // [rsp+40h] [rbp-C0h]
  __int128 v48; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v49; // [rsp+58h] [rbp-A8h]
  ULONG_PTR v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  struct _LIST_ENTRY *v52; // [rsp+70h] [rbp-90h]
  struct _LIST_ENTRY **p_Blink; // [rsp+78h] [rbp-88h]
  volatile signed __int64 *v54; // [rsp+80h] [rbp-80h]
  ULONG_PTR v55; // [rsp+88h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+98h] [rbp-68h]
  _QWORD v58[16]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v47 = 0LL;
  v49 = 0LL;
  v2 = (struct _LIST_ENTRY *)a1;
  v52 = (struct _LIST_ENTRY *)a1;
  v48 = 0LL;
  if ( (v1 & 0x3E0) == 0x20 || (v1 & 0x80000) == 0 && (v1 & 0x1C) == 8 && (v1 & 0x100000) != 0 )
  {
    return;
  }
  if ( MiVadMapsLargeImage(a1) )
  {
    return;
  }
  v4 = **(_QWORD **)(v3 + 80);
  if ( (*(_DWORD *)(v4 + 56) & 8) != 0 && (*(_DWORD *)(v4 + 56) & 0x20) != 0 )
  {
    return;
  }
  v5 = *(_QWORD *)(v4 + 32);
  v51 = v5;
  Process = KeGetCurrentThread()->ApcState.Process;
  v44 = Process;
  if ( !v5 )
  {
    return;
  }
  Blink = (ULONG_PTR)v2[5].Blink;
  v8 = 0;
  v9 = 0;
  v41 = 17;
  v42[0] = 17;
  v10 = LODWORD(v2[1].Blink) | ((unsigned __int64)LOBYTE(v2[2].Flink) << 32);
  v43 = 0;
  v11 = 0LL;
  v50 = 0LL;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v45 = 0LL;
  v12 = ((8 * (v10 & 0xFFFFFFFFFLL)) & 0x7FFFFFFFFFFFFFLL) - 0x98000000000LL;
  v13 = (8 * ((HIDWORD(v2[1].Blink) | ((unsigned __int64)BYTE1(v2[2].Flink) << 32)) & 0xFFFFFFFFFLL)) & 0x7FFFFFFFFFFFFFLL;
  BYTE13(v48) |= 8u;
  v55 = v13 - 0x98000000000LL;
  *(_QWORD *)&v48 = p_Blink;
  v14 = MiLockWorkingSetShared((__int64)p_Blink);
  v15 = v44;
  BYTE12(v48) = v14;
  p_SchedulingGroup = (__int64 *)&v44[2].SchedulingGroup;
  v46 = (__int64 *)&v44[2].SchedulingGroup;
  v57 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_8:
      if ( v12 > v55 || (struct _LIST_ENTRY *)Blink > v2[6].Flink || !v5 )
      {
        goto LABEL_98;
      }
      if ( !v8 || (v8 & 7) != 0 )
      {
LABEL_13:
        if ( v47 && (v12 & 0xFFF) != 0 )
        {
          goto LABEL_15;
        }
        v32 = 2;
LABEL_74:
        if ( !v11 )
        {
          goto LABEL_60;
        }
        goto LABEL_59;
      }
      if ( (v15[2].ContextSwitches & 0xF) <= 5 )
      {
        v28 = p_SchedulingGroup;
        if ( (v15[2].ContextSwitches & 0xF) == 1 )
        {
          v28 = &qword_140E37BC0;
        }
        v29 = *v28;
        if ( (BYTE13(v48) & 1) != 0 )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( (*(_DWORD *)(((unsigned __int64)i << 6) + v29) & 0x40000000) != 0 )
            {
              goto LABEL_73;
            }
          }
        }
        else
        {
          MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
          if ( MmInternal )
          {
            v31 = MmInternal[81];
          }
          else
          {
            v31 = 0LL;
          }
          if ( (*(_DWORD *)((v31 << 6) + v29) & 0x40000000) != 0 )
          {
LABEL_73:
            v32 = 1;
            goto LABEL_74;
          }
        }
      }
      if ( KeShouldYieldProcessor() )
      {
        goto LABEL_73;
      }
      if ( !v11 || ((*v11 >> 1) & 0x7FFFFFFFFFFLL) == 0 )
      {
        goto LABEL_13;
      }
      v32 = 1;
LABEL_59:
      MiUnlockProtoPoolPage((__int64)v11, v41);
      v9 = v43;
      v11 = 0LL;
      v45 = 0LL;
LABEL_60:
      if ( v9 )
      {
        v36 = MiCompleteRestrictedImageFault((__int64 *)&v48, v50, v58, v9);
        v9 = 0;
        if ( !v36 )
        {
LABEL_97:
          v47 = v49;
LABEL_98:
          if ( v11 )
          {
            MiUnlockProtoPoolPage((__int64)v11, v41);
          }
          if ( v9 )
          {
            MiCompleteRestrictedImageFault((__int64 *)&v48, v50, v58, v9);
            v37 = v49;
          }
          else
          {
            v37 = v47;
          }
          goto LABEL_102;
        }
        v33 = v49;
        v43 = 0;
      }
      else
      {
        v33 = v47;
      }
      if ( v33 )
      {
        MiUnlockPageTableInternal((__int64)p_Blink, v33);
      }
      if ( v32 == 1 )
      {
        if ( (BYTE13(v48) & 1) != 0 )
        {
          MiUnlockWorkingSetExclusive(v48, BYTE12(v48));
          BYTE13(v48) &= ~1u;
        }
        else
        {
          MiUnlockWorkingSetShared(v48, BYTE12(v48));
        }
        MiLockWorkingSetShared((__int64)p_Blink);
      }
      MiMakeSystemAddressValid(v12);
      v5 = v51;
      v47 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v49 = v47;
LABEL_15:
      ++v8;
      if ( *(_QWORD *)v12 )
      {
        goto LABEL_47;
      }
      if ( (Blink & 0xFFF) != 0 )
      {
        if ( v11 )
        {
          goto LABEL_18;
        }
      }
      else if ( v11 )
      {
        MiUnlockProtoPoolPage((__int64)v11, v41);
        v11 = 0LL;
      }
      if ( v9 )
      {
        v35 = MiCompleteRestrictedImageFault((__int64 *)&v48, v50, v58, v9);
        v9 = 0;
        if ( !v35 )
        {
          goto LABEL_97;
        }
        v47 = v49;
        v43 = 0;
      }
      v45 = (_QWORD *)MiLockProtoPoolPage(Blink, v42);
      v11 = v45;
      if ( v45 )
      {
        break;
      }
      v40 = (4096 - (Blink & 0xFFF)) & 0xFFFFFFF8;
      Blink += v40;
      v12 += v40;
      if ( v47 && v47 != ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        MiUnlockPageTableInternal((__int64)p_Blink, v47);
        v47 = 0LL;
        v49 = 0LL;
      }
      v15 = v44;
      p_SchedulingGroup = v46;
      v41 = v42[0];
    }
    v41 = v42[0];
LABEL_18:
    if ( (*(_QWORD *)Blink & 1) != 0 )
    {
      break;
    }
LABEL_47:
    v15 = v44;
    Blink += 8LL;
    p_SchedulingGroup = v46;
    v12 += 8LL;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)Blink;
      v18 = *(_QWORD *)Blink;
      if ( (*(_QWORD *)Blink & 1) != 0 )
      {
        goto LABEL_26;
      }
      if ( (*(_QWORD *)Blink & 0xC00LL) != 0x800 )
      {
        goto LABEL_71;
      }
      if ( !v17 || !qword_140E2DB00 || (qword_140E2DB00 & v17) != 0 )
      {
        v18 = *(_QWORD *)Blink;
        if ( qword_140E2DB00 )
        {
          if ( (v17 & 0x10) != 0 )
          {
            v18 = v17 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v18 = qword_140E2DB08 & v17;
          }
        }
LABEL_26:
        v19 = (v18 >> 12) & 0xFFFFFFFFFFLL;
        if ( v19 <= qword_140E2DB60 )
        {
          v20 = 6 * v19;
          if ( (*(_QWORD *)(48 * v19 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
          {
            break;
          }
        }
      }
    }
    v21 = 0;
    v56 = 48 * v19 - 0x220000000000LL;
    v22 = (volatile signed __int64 *)(48 * v19 - 0x21FFFFFFFFE8LL);
    v54 = v22;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0x3FuLL) )
    {
      do
      {
        if ( (++v21 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v21);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(8 * v20 - 0x21FFFFFFFFE8LL) < 0 );
      v22 = v54;
    }
    v23 = v56;
    if ( *(_QWORD *)Blink == v17 )
    {
      break;
    }
    _InterlockedAnd64(v54, 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v56 + 40) >> 43) & 0x3FFLL))) )
  {
    v23 = MiLockPartitionCachedPage(v23, 0);
  }
  if ( !v23 )
  {
LABEL_71:
    v5 = v51;
LABEL_72:
    v9 = v43;
    Blink += 8LL;
    v11 = v45;
    v12 += 8LL;
    v2 = v52;
    v15 = v44;
    p_SchedulingGroup = v46;
    goto LABEL_8;
  }
  v5 = v51;
  if ( (*(_QWORD *)Blink & 1) == 0
    || (v25 = *(_DWORD *)(v23 + 16), v5 = v51 - 1, --v51, (v25 & 0x400) == 0)
    || (*(_DWORD *)(v23 + 32) & 0x40000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_72;
  }
  v2 = v52;
  if ( !MiImagePageOk((__int64)((v12 << 25) - v57) >> 16, v23, v24, v52) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v9 = v43;
    Blink += 8LL;
    v11 = v45;
    v12 += 8LL;
    v15 = v44;
    p_SchedulingGroup = v46;
    goto LABEL_8;
  }
  v26 = (__int64)(v23 + 0x220000000000LL) / 48;
  *(_QWORD *)(v23 + 24) = (*(_QWORD *)(v23 + 24) + 1LL) ^ (*(_QWORD *)(v23 + 24) ^ (*(_QWORD *)(v23 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v26 == -1 )
  {
LABEL_46:
    v9 = v43;
    Blink += 8LL;
    v11 = v45;
    v12 += 8LL;
    v15 = v44;
    p_SchedulingGroup = v46;
    goto LABEL_8;
  }
  v27 = v43;
  v58[v43] = v26;
  if ( !v27 )
  {
    v50 = v12;
    goto LABEL_45;
  }
  v38 = v50;
  if ( v27 != 15 )
  {
LABEL_45:
    v43 = v27 + 1;
    goto LABEL_46;
  }
  MiUnlockProtoPoolPage((__int64)v45, v41);
  v39 = (unsigned int)MiCompleteRestrictedImageFault((__int64 *)&v48, v38, v58, 0x10u) == 0;
  v37 = v49;
  if ( !v39 )
  {
    v47 = v49;
    v45 = 0LL;
    v43 = 0;
    goto LABEL_46;
  }
LABEL_102:
  if ( v37 )
  {
    MiUnlockPageTableInternal((__int64)p_Blink, v37);
  }
  if ( (BYTE13(v48) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v48, BYTE12(v48));
  }
  else
  {
    MiUnlockWorkingSetShared(v48, BYTE12(v48));
  }
}
