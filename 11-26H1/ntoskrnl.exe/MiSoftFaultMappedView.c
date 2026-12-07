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
  __int64 *v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // r13
  unsigned int v23; // r15d
  volatile signed __int64 *v24; // r14
  ULONG_PTR v25; // r14
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 *v30; // rax
  __int64 v31; // r8
  unsigned int *MmInternal; // rcx
  __int64 v33; // rax
  int v34; // ebx
  unsigned __int64 v35; // rax
  unsigned int i; // ecx
  int v37; // eax
  int v38; // eax
  unsigned __int64 v39; // rax
  ULONG_PTR v40; // r14
  bool v41; // zf
  ULONG_PTR v42; // rcx
  unsigned __int8 v43; // [rsp+20h] [rbp-E0h]
  char v44[3]; // [rsp+21h] [rbp-DFh] BYREF
  unsigned int v45; // [rsp+24h] [rbp-DCh]
  _KPROCESS *v46; // [rsp+28h] [rbp-D8h]
  _QWORD *v47; // [rsp+30h] [rbp-D0h]
  __int64 *v48; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v49; // [rsp+40h] [rbp-C0h]
  __int128 v50; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v51; // [rsp+58h] [rbp-A8h]
  ULONG_PTR v52; // [rsp+60h] [rbp-A0h]
  __int64 v53; // [rsp+68h] [rbp-98h]
  struct _LIST_ENTRY *v54; // [rsp+70h] [rbp-90h]
  struct _LIST_ENTRY **p_Blink; // [rsp+78h] [rbp-88h]
  volatile signed __int64 *v56; // [rsp+80h] [rbp-80h]
  ULONG_PTR v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  _QWORD v60[16]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v49 = 0LL;
  v51 = 0LL;
  v2 = (struct _LIST_ENTRY *)a1;
  v54 = (struct _LIST_ENTRY *)a1;
  v50 = 0LL;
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
  v53 = v5;
  Process = KeGetCurrentThread()->ApcState.Process;
  v46 = Process;
  if ( !v5 )
  {
    return;
  }
  Blink = (ULONG_PTR)v2[5].Blink;
  v8 = 0;
  v9 = 0;
  v43 = 17;
  v44[0] = 17;
  v10 = LODWORD(v2[1].Blink) | ((unsigned __int64)LOBYTE(v2[2].Flink) << 32);
  v45 = 0;
  v11 = 0LL;
  v52 = 0LL;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v47 = 0LL;
  v12 = ((8 * (v10 & 0xFFFFFFFFFLL)) & 0x7FFFFFFFFFFFFFLL) - 0x98000000000LL;
  v13 = (8 * ((HIDWORD(v2[1].Blink) | ((unsigned __int64)BYTE1(v2[2].Flink) << 32)) & 0xFFFFFFFFFLL)) & 0x7FFFFFFFFFFFFFLL;
  BYTE13(v50) |= 8u;
  v57 = v13 - 0x98000000000LL;
  *(_QWORD *)&v50 = p_Blink;
  v14 = MiLockWorkingSetShared((__int64)p_Blink);
  v15 = v46;
  BYTE12(v50) = v14;
  p_SchedulingGroup = (__int64 *)&v46[2].SchedulingGroup;
  v48 = (__int64 *)&v46[2].SchedulingGroup;
  v59 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_8:
      v17 = &qword_140E37BC0;
      if ( v12 > v57 || (struct _LIST_ENTRY *)Blink > v2[6].Flink || !v5 )
      {
        goto LABEL_99;
      }
      if ( !v8 || (v8 & 7) != 0 )
      {
LABEL_13:
        if ( v49 && (v12 & 0xFFF) != 0 )
        {
          goto LABEL_15;
        }
        v34 = 2;
LABEL_75:
        if ( !v11 )
        {
          goto LABEL_61;
        }
        goto LABEL_60;
      }
      if ( (v15[2].ContextSwitches & 0xF) <= 5 )
      {
        v30 = p_SchedulingGroup;
        if ( (v15[2].ContextSwitches & 0xF) == 1 )
        {
          v30 = &qword_140E37BC0;
        }
        v31 = *v30;
        if ( (BYTE13(v50) & 1) != 0 )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( (*(_DWORD *)(((unsigned __int64)i << 6) + v31) & 0x40000000) != 0 )
            {
              goto LABEL_74;
            }
          }
        }
        else
        {
          MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
          if ( MmInternal )
          {
            v33 = MmInternal[81];
          }
          else
          {
            v33 = 0LL;
          }
          if ( (*(_DWORD *)((v33 << 6) + v31) & 0x40000000) != 0 )
          {
LABEL_74:
            v34 = 1;
            goto LABEL_75;
          }
        }
      }
      if ( KeShouldYieldProcessor() )
      {
        goto LABEL_74;
      }
      if ( !v11 || ((*v11 >> 1) & 0x7FFFFFFFFFFLL) == 0 )
      {
        goto LABEL_13;
      }
      v34 = 1;
LABEL_60:
      MiUnlockProtoPoolPage((__int64)v11, v43);
      v9 = v45;
      v11 = 0LL;
      v47 = 0LL;
LABEL_61:
      if ( v9 )
      {
        v38 = MiCompleteRestrictedImageFault((__int64 *)&v50, v52, v60, v9);
        v9 = 0;
        if ( !v38 )
        {
LABEL_98:
          v49 = v51;
LABEL_99:
          if ( v11 )
          {
            MiUnlockProtoPoolPage((__int64)v11, v43);
          }
          if ( v9 )
          {
            MiCompleteRestrictedImageFault((__int64 *)&v50, v52, v60, v9);
            v39 = v51;
          }
          else
          {
            v39 = v49;
          }
          goto LABEL_103;
        }
        v35 = v51;
        v45 = 0;
      }
      else
      {
        v35 = v49;
      }
      if ( v35 )
      {
        MiUnlockPageTableInternal((__int64)p_Blink, v35);
      }
      if ( v34 == 1 )
      {
        if ( (BYTE13(v50) & 1) != 0 )
        {
          MiUnlockWorkingSetExclusive(v50, BYTE12(v50));
          BYTE13(v50) &= ~1u;
        }
        else
        {
          MiUnlockWorkingSetShared(v50, BYTE12(v50));
        }
        MiLockWorkingSetShared((__int64)p_Blink);
      }
      MiMakeSystemAddressValid(v12);
      v5 = v53;
      v49 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v51 = v49;
LABEL_15:
      ++v8;
      if ( *(_QWORD *)v12 )
      {
        goto LABEL_48;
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
        MiUnlockProtoPoolPage((__int64)v11, v43);
        v11 = 0LL;
      }
      if ( v9 )
      {
        v37 = MiCompleteRestrictedImageFault((__int64 *)&v50, v52, v60, v9);
        v9 = 0;
        if ( !v37 )
        {
          goto LABEL_98;
        }
        v49 = v51;
        v45 = 0;
      }
      v47 = (_QWORD *)MiLockProtoPoolPage(Blink, v44);
      v11 = v47;
      if ( v47 )
      {
        break;
      }
      v42 = (4096 - (Blink & 0xFFF)) & 0xFFFFFFF8;
      Blink += v42;
      v12 += v42;
      if ( v49 && v49 != ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        MiUnlockPageTableInternal((__int64)p_Blink, v49);
        v49 = 0LL;
        v51 = 0LL;
      }
      v15 = v46;
      p_SchedulingGroup = v48;
      v43 = v44[0];
    }
    v43 = v44[0];
LABEL_18:
    if ( (*(_QWORD *)Blink & 1) != 0 )
    {
      break;
    }
LABEL_48:
    v15 = v46;
    Blink += 8LL;
    p_SchedulingGroup = v48;
    v12 += 8LL;
  }
  while ( 2 )
  {
    v18 = 0xFFFFDE0000000028uLL;
    while ( 1 )
    {
      v19 = *(_QWORD *)Blink;
      v20 = *(_QWORD *)Blink;
      if ( (*(_QWORD *)Blink & 1) != 0 )
      {
        goto LABEL_27;
      }
      if ( (*(_QWORD *)Blink & 0xC00LL) != 0x800 )
      {
        goto LABEL_72;
      }
      if ( !v19 || !qword_140E2DB00 || (qword_140E2DB00 & v19) != 0 )
      {
        v20 = *(_QWORD *)Blink;
        if ( qword_140E2DB00 )
        {
          if ( (v19 & 0x10) != 0 )
          {
            v20 = v19 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v20 = qword_140E2DB08 & v19;
          }
        }
LABEL_27:
        v21 = (v20 >> 12) & 0xFFFFFFFFFFLL;
        if ( v21 <= qword_140E2DB60 )
        {
          v22 = 6 * v21;
          if ( (*(_QWORD *)(48 * v21 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
          {
            break;
          }
        }
      }
    }
    v23 = 0;
    v58 = 48 * v21 - 0x220000000000LL;
    v24 = (volatile signed __int64 *)(48 * v21 - 0x21FFFFFFFFE8LL);
    v56 = v24;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0x3FuLL) )
    {
      do
      {
        if ( (++v23 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v23);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(8 * v22 - 0x21FFFFFFFFE8LL) < 0 );
      v24 = v56;
    }
    v25 = v58;
    if ( *(_QWORD *)Blink != v19 )
    {
      _InterlockedAnd64(v56, 0x7FFFFFFFFFFFFFFFuLL);
      continue;
    }
    break;
  }
  if ( (unsigned int)MiIsPartitionCachingMemory(
                       *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v58 + 40) >> 43) & 0x3FFLL)),
                       v18,
                       p_SchedulingGroup,
                       v17) )
  {
    v25 = MiLockPartitionCachedPage(v25, 0);
  }
  if ( !v25 )
  {
LABEL_72:
    v5 = v53;
LABEL_73:
    v9 = v45;
    Blink += 8LL;
    v11 = v47;
    v12 += 8LL;
    v2 = v54;
    v15 = v46;
    p_SchedulingGroup = v48;
    goto LABEL_8;
  }
  v5 = v53;
  if ( (*(_QWORD *)Blink & 1) == 0
    || (v27 = *(_DWORD *)(v25 + 16), v5 = v53 - 1, --v53, (v27 & 0x400) == 0)
    || (*(_DWORD *)(v25 + 32) & 0x40000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_73;
  }
  v2 = v54;
  if ( !MiImagePageOk((__int64)((v12 << 25) - v59) >> 16, v25, v26, v54) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v9 = v45;
    Blink += 8LL;
    v11 = v47;
    v12 += 8LL;
    v15 = v46;
    p_SchedulingGroup = v48;
    goto LABEL_8;
  }
  v28 = (__int64)(v25 + 0x220000000000LL) / 48;
  *(_QWORD *)(v25 + 24) = (*(_QWORD *)(v25 + 24) + 1LL) ^ (*(_QWORD *)(v25 + 24) ^ (*(_QWORD *)(v25 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v28 == -1 )
  {
LABEL_47:
    v9 = v45;
    Blink += 8LL;
    v11 = v47;
    v12 += 8LL;
    v15 = v46;
    p_SchedulingGroup = v48;
    goto LABEL_8;
  }
  v29 = v45;
  v60[v45] = v28;
  if ( !v29 )
  {
    v52 = v12;
    goto LABEL_46;
  }
  v40 = v52;
  if ( v29 != 15 )
  {
LABEL_46:
    v45 = v29 + 1;
    goto LABEL_47;
  }
  MiUnlockProtoPoolPage((__int64)v47, v43);
  v41 = (unsigned int)MiCompleteRestrictedImageFault((__int64 *)&v50, v40, v60, 0x10u) == 0;
  v39 = v51;
  if ( !v41 )
  {
    v49 = v51;
    v47 = 0LL;
    v45 = 0;
    goto LABEL_47;
  }
LABEL_103:
  if ( v39 )
  {
    MiUnlockPageTableInternal((__int64)p_Blink, v39);
  }
  if ( (BYTE13(v50) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v50, BYTE12(v50));
  }
  else
  {
    MiUnlockWorkingSetShared(v50, BYTE12(v50));
  }
}
