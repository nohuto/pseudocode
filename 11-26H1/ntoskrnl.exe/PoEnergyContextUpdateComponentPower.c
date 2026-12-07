/*
 * XREFs of PoEnergyContextUpdateComponentPower
 * Callers:
 *     NtSetThreadExecutionState
 *     PopPowerRequestCallbackDisplayRequired
 *     PsUpdateComponentPower
 * Callees:
 *     __security_check_cookie
 *     KeQueryTimelineBitmapTime
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtEnergyContextSetState
 *     PopReleaseRwLock
 *     RtlStateDurationUpdate
 *     RtlTimelineBitmapUpdate
 *     RtlTimelineBitmapUpdateRange
 */

_QWORD *__fastcall PoEnergyContextUpdateComponentPower(_QWORD *a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // ebp
  _QWORD *result; // rax
  __int64 v8; // rcx
  int v9; // esi
  int v10; // esi
  int v11; // esi
  unsigned int v12; // eax
  int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // r8d
  int v16; // eax
  unsigned int v17; // r8d
  unsigned __int64 *v18; // rcx
  unsigned int v19; // r8d
  int v20; // eax
  _QWORD *v21; // r10
  unsigned int v22; // edx
  unsigned int v23; // r9d
  int v24; // r9d
  __int64 v25; // rcx
  unsigned int TimelineBitmapTime; // eax
  int v27; // esi
  unsigned int v28; // edx
  unsigned int v29; // r9d
  int v30; // r9d
  __int64 v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // eax
  __int16 v36; // dx
  unsigned int v37; // r9d
  unsigned int *v38; // rcx
  unsigned int v39; // r8d
  unsigned int v40; // edx
  unsigned int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int v44; // eax
  __int16 v45; // r8
  bool v46; // zf
  __int64 v47; // rbp
  bool v48; // bl
  unsigned __int64 *v49; // rbp
  __int64 v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // eax
  unsigned int v55; // r8d
  bool v56; // zf
  unsigned int v57; // edx
  unsigned int v58; // ebx
  unsigned int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v63; // [rsp+20h] [rbp-D8h]
  __int64 v64; // [rsp+20h] [rbp-D8h]
  _DWORD v65[2]; // [rsp+30h] [rbp-C8h] BYREF
  char v66[136]; // [rsp+38h] [rbp-C0h] BYREF

  v3 = a1[205];
  v4 = a3;
  result = memset_0(v65, 0, 0x90uLL);
  if ( v3 )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)(v3 + 440));
    if ( a2 > 10 )
    {
      if ( a2 != 11 )
      {
        if ( a2 != 12 )
        {
          if ( a2 != 13 )
          {
            if ( a2 == 14 )
            {
              ++*(_DWORD *)(v3 + 428);
            }
            return PopReleaseRwLock((signed __int64 *)(v3 + 440));
          }
          ++*(_DWORD *)(v3 + 424);
          TimelineBitmapTime = KeQueryTimelineBitmapTime((unsigned int)(a2 - 13));
          v18 = (unsigned __int64 *)(v3 + 376);
          goto LABEL_38;
        }
        v21 = (_QWORD *)(v3 + 408);
        if ( v4 == 3 )
        {
          if ( *(int *)(v3 + 412) < 0 )
          {
            return PopReleaseRwLock((signed __int64 *)(v3 + 440));
          }
          v22 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *v21;
          if ( v22 > 0x1000 )
          {
            v22 = 4096;
          }
          v23 = HIDWORD(*v21) & 0x7FFFFFFF;
          if ( ~v22 < v23 )
          {
            v24 = -1;
          }
          else
          {
            v24 = v22 + v23;
          }
          v25 = (unsigned int)HIDWORD(*v21) & 0x80000000;
          HIDWORD(v63) = v25 | v24 & 0x7FFFFFFF;
          LODWORD(v63) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *v21 = v63;
          TimelineBitmapTime = KeQueryTimelineBitmapTime(v25);
          v18 = (unsigned __int64 *)(v3 + 368);
          goto LABEL_38;
        }
        if ( (unsigned int)(v4 - 1) > 1 )
        {
          return PopReleaseRwLock((signed __int64 *)(v3 + 440));
        }
        v58 = *(_DWORD *)(v3 + 480);
        if ( v4 == 1 )
        {
          *(_DWORD *)(v3 + 480) = ++v58;
          if ( v58 > 1 )
          {
            return PopReleaseRwLock((signed __int64 *)(v3 + 440));
          }
        }
        else if ( v58 )
        {
          *(_DWORD *)(v3 + 480) = --v58;
          if ( v58 )
          {
            return PopReleaseRwLock((signed __int64 *)(v3 + 440));
          }
        }
        v59 = RtlStateDurationUpdate(
                (unsigned __int64 *)(v3 + 408),
                v58 != 0,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v54 = KeQueryTimelineBitmapTime(v61, v60, v59);
        v56 = v58 == 0;
        v18 = (unsigned __int64 *)(v3 + 368);
LABEL_56:
        v14 = v54;
        if ( v56 )
        {
          RtlTimelineBitmapUpdateRange(v18, v54 - (v55 >> 12), v54);
          return PopReleaseRwLock((signed __int64 *)(v3 + 440));
        }
        goto LABEL_16;
      }
    }
    else if ( a2 != 10 )
    {
      v9 = a2 - 4;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( !v11 )
          {
            v12 = KeQueryTimelineBitmapTime(v8);
            v13 = -1;
            v14 = v12;
            if ( (_WORD)v4 )
            {
              v15 = *(_DWORD *)(v3 + 128);
              if ( ~(unsigned __int16)v4 < v15 )
              {
                v16 = -1;
              }
              else
              {
                v16 = v15 + (unsigned __int16)v4;
              }
              *(_DWORD *)(v3 + 128) = v16;
              RtlTimelineBitmapUpdate((unsigned int *)(v3 + 320), v14);
            }
            if ( WORD1(a3) )
            {
              v19 = *(_DWORD *)(v3 + 132);
              v20 = v19 + WORD1(a3);
              if ( ~WORD1(a3) < v19 )
              {
                v20 = v13;
              }
              *(_DWORD *)(v3 + 132) = v20;
              RtlTimelineBitmapUpdate((unsigned int *)(v3 + 328), v14);
            }
            if ( !WORD2(a3) )
            {
              return PopReleaseRwLock((signed __int64 *)(v3 + 440));
            }
            v17 = *(_DWORD *)(v3 + 136);
            if ( ~WORD2(a3) >= v17 )
            {
              v13 = v17 + WORD2(a3);
            }
            *(_DWORD *)(v3 + 136) = v13;
            v18 = (unsigned __int64 *)(v3 + 336);
            goto LABEL_16;
          }
          v27 = v11 - 1;
          if ( !v27 )
          {
            memset_0(v66, 0, sizeof(v66));
            v65[1] = HIDWORD(a3);
            v65[0] = v4;
            PopEtEnergyContextSetState(a1, v65);
            return PopReleaseRwLock((signed __int64 *)(v3 + 440));
          }
          if ( v27 != 1 )
          {
            return PopReleaseRwLock((signed __int64 *)(v3 + 440));
          }
          v28 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_QWORD *)(v3 + 384);
          if ( v28 > 0x3E8 )
          {
            v28 = 1000;
          }
          v29 = HIDWORD(*(_QWORD *)(v3 + 384)) & 0x7FFFFFFF;
          if ( ~v28 < v29 )
          {
            v30 = -1;
          }
          else
          {
            v30 = v28 + v29;
          }
          v31 = (unsigned int)HIDWORD(*(_QWORD *)(v3 + 384)) & 0x80000000;
          HIDWORD(v64) = v31 | v30 & 0x7FFFFFFF;
          LODWORD(v64) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_QWORD *)(v3 + 384) = v64;
          TimelineBitmapTime = KeQueryTimelineBitmapTime(v31);
          v18 = (unsigned __int64 *)(v3 + 344);
LABEL_38:
          v14 = TimelineBitmapTime;
LABEL_16:
          RtlTimelineBitmapUpdate((unsigned int *)v18, v14);
          return PopReleaseRwLock((signed __int64 *)(v3 + 440));
        }
        v32 = RtlStateDurationUpdate(
                (unsigned __int64 *)(v3 + 112),
                v4 != 0,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v35 = KeQueryTimelineBitmapTime(v33, *(unsigned __int16 *)(v3 + 472), v34, v32, a3);
        v38 = (unsigned int *)(v3 + 312);
        v39 = v35;
        if ( v4 )
        {
          *(_WORD *)(v3 + 472) = v36 | 2;
          v40 = v35;
LABEL_46:
          RtlTimelineBitmapUpdate(v38, v40);
LABEL_47:
          PopEtEnergyContextProcessStateUpdate(a1);
          return PopReleaseRwLock((signed __int64 *)(v3 + 440));
        }
        *(_WORD *)(v3 + 472) = v36 & 0xFFFD;
        v57 = v35;
      }
      else
      {
        v41 = RtlStateDurationUpdate(
                (unsigned __int64 *)(v3 + 104),
                v4 != 0,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v44 = KeQueryTimelineBitmapTime(v43, v42, *(unsigned __int16 *)(v3 + 472), v41, a3);
        v38 = (unsigned int *)(v3 + 304);
        if ( v4 )
        {
          v40 = v44;
          *(_WORD *)(v3 + 472) = v45 | 1;
          goto LABEL_46;
        }
        v57 = v44;
        *(_WORD *)(v3 + 472) = v45 & 0xFFFE;
        v39 = v44;
      }
      RtlTimelineBitmapUpdateRange((unsigned __int64 *)v38, v57 - (v37 >> 12), v39);
      goto LABEL_47;
    }
    v46 = v4 == 0;
    v47 = 360LL;
    v48 = !v46;
    if ( a2 != 11 )
    {
      v47 = 352LL;
    }
    v49 = (unsigned __int64 *)(v3 + v47);
    v50 = 400LL;
    if ( a2 != 11 )
    {
      v50 = 392LL;
    }
    v51 = RtlStateDurationUpdate(
            (unsigned __int64 *)(v3 + v50),
            !v46,
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    v54 = KeQueryTimelineBitmapTime(v53, v52, v51);
    v56 = !v48;
    v18 = v49;
    goto LABEL_56;
  }
  return result;
}
