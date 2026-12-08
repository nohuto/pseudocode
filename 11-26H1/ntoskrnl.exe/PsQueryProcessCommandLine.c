/*
 * XREFs of PsQueryProcessCommandLine
 * Callers:
 *     NtQueryInformationProcess
 *     PnpGetProcessCommandLine
 *     SeAuditProcessCreation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmCopyVirtualMemory
 *     ProbeForRead
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall PsQueryProcessCommandLine(
        PRKPROCESS PROCESS,
        __int64 a2,
        unsigned int a3,
        char a4,
        unsigned int *a5)
{
  _EX_RUNDOWN_REF *p_Blink; // r14
  int v9; // esi
  __int64 v10; // rcx
  __int64 *ReadyTime; // rax
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v13; // rbx
  volatile void *v14; // r13
  unsigned __int64 v15; // r14
  unsigned __int16 v16; // bx
  unsigned int ULongFromUser; // eax
  unsigned __int64 ULong64FromUser; // rax
  unsigned int v19; // esi
  _QWORD *v20; // rax
  __int64 v21; // rdx
  BOOLEAN v23; // [rsp+40h] [rbp-E8h]
  PEX_RUNDOWN_REF RunRef; // [rsp+48h] [rbp-E0h]
  int v25; // [rsp+50h] [rbp-D8h]
  __int64 v27; // [rsp+90h] [rbp-98h] BYREF
  __m128i v28; // [rsp+A0h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+B0h] [rbp-78h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v27 = 0LL;
  p_Blink = (_EX_RUNDOWN_REF *)&PROCESS[1].ProfileListHead.Blink;
  RunRef = (PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink;
  v23 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink);
  if ( !v23 )
  {
    v9 = -1073741558;
    goto LABEL_37;
  }
  HIWORD(v25) = 0;
  v9 = 0;
  KeStackAttachProcess(PROCESS, &ApcState);
  v10 = 0LL;
  ReadyTime = (__int64 *)PROCESS[1].ReadyTime;
  if ( ReadyTime )
  {
    v10 = *ReadyTime;
  }
  if ( v10 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)(v10 + 16));
    ULong64FromUser = RtlReadULong64FromUser(ULongFromUser + 64LL);
    v16 = ULong64FromUser;
    v25 = ULong64FromUser;
    v15 = ULong64FromUser >> 16;
    v14 = (volatile void *)HIDWORD(ULong64FromUser);
  }
  else
  {
    Blink = PROCESS[1].ProcessListEntry.Blink;
    if ( Blink )
    {
      v13 = RtlReadULong64FromUser((__int64)&Blink[2]);
      v28.m128i_i32[1] = 0;
      v28.m128i_i32[0] = RtlReadULongFromUser((unsigned int *)(v13 + 112));
      v28.m128i_i64[1] = RtlReadULong64FromUser(v13 + 120);
      HIWORD(v25) = v28.m128i_i16[1];
      v14 = (volatile void *)_mm_srli_si128(v28, 8).m128i_u64[0];
      LOWORD(v15) = _mm_extract_epi16(v28, 1);
      v16 = _mm_cvtsi128_si32(v28);
    }
    else
    {
      v9 = -1073741275;
      v14 = 0LL;
      LOWORD(v15) = 0;
      v16 = 0;
    }
  }
  ProbeForRead(v14, HIWORD(v25), 2u);
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  if ( !v16 || v16 > (unsigned __int16)v15 || (v16 & 1) != 0 || (v15 & 1) != 0 || !v14 )
  {
    v9 = -1073741275;
LABEL_42:
    p_Blink = RunRef;
    goto LABEL_37;
  }
  v19 = (unsigned __int16)v15 + 16;
  if ( a5 )
  {
    if ( a4 )
    {
      RtlWriteULongToUser(a5, v19);
    }
    else
    {
      *a5 = v19;
    }
  }
  if ( a3 < v19 )
  {
    v9 = -1073741820;
    p_Blink = RunRef;
    goto LABEL_37;
  }
  if ( a4 )
  {
    RtlWriteUShortToUser((_WORD *)a2, v16);
  }
  else
  {
    *(_WORD *)a2 = v16;
  }
  if ( a4 )
  {
    RtlWriteUShortToUser((_WORD *)(a2 + 2), v15);
  }
  else
  {
    *(_WORD *)(a2 + 2) = v15;
  }
  v20 = (_QWORD *)(a2 + 8);
  if ( (_WORD)v15 )
  {
    if ( a4 )
    {
      v21 = a2 + 16;
LABEL_26:
      RtlWriteULong64ToUser((_QWORD *)(a2 + 8), v21);
      goto LABEL_35;
    }
    *v20 = a2 + 16;
  }
  else
  {
    if ( a4 )
    {
      v21 = 0LL;
      goto LABEL_26;
    }
    *v20 = 0LL;
  }
LABEL_35:
  v9 = MmCopyVirtualMemory(
         (__int64)PROCESS,
         (__int64)v14,
         (__int64)KeGetCurrentThread()->ApcState.Process,
         a2 + 16,
         (unsigned __int16)v15,
         a4,
         &v27);
  p_Blink = RunRef;
  if ( v9 >= 0 )
  {
    v9 = 0;
  }
LABEL_37:
  if ( v23 )
  {
    ExReleaseRundownProtection_0(p_Blink);
  }
  return (unsigned int)v9;
}
