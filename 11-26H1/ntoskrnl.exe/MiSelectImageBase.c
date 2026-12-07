/*
 * XREFs of MiSelectImageBase
 * Callers:
 *     MiRelocateImage
 *     MiRelocateImageAgain
 * Callees:
 *     ExGenRandom
 *     MiBytesToMapSystemImage
 *     MiGetImageWowSubsystemIndex
 *     MiImageCanUseHighOverflowArea
 *     MiObtainRelocationBits
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSelectSystemImageAddress
 *     MiSetControlAreaImageRange
 *     MiSetControlAreaSystemVa
 *     MiWriteControlAreaFlags2
 */

__int64 __fastcall MiSelectImageBase(__int64 a1, __int64 a2, int a3, char a4, __int64 *a5)
{
  __int16 v5; // ax
  int v6; // esi
  __int64 v7; // r10
  __int64 v9; // rcx
  unsigned int v10; // r14d
  int v11; // r9d
  char v12; // r11
  __int64 v13; // r10
  unsigned int v14; // edx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r13
  unsigned int v18; // r12d
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rax
  unsigned __int64 TrapFrame; // r8
  _KPROCESS **p_SystemCallNumber; // rax
  __int64 v24; // rdi
  unsigned __int64 started; // rax
  unsigned __int64 v26; // rax
  unsigned __int16 v27; // ax
  int ImageWowSubsystemIndex; // eax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int64 v32; // [rsp+20h] [rbp-30h]
  __int64 v33; // [rsp+28h] [rbp-28h]
  _KPROCESS **p_Process; // [rsp+30h] [rbp-20h] BYREF
  struct _LIST_ENTRY **p_Blink; // [rsp+38h] [rbp-18h]
  unsigned __int64 v36; // [rsp+40h] [rbp-10h] BYREF
  int v37; // [rsp+48h] [rbp-8h]
  int v38; // [rsp+4Ch] [rbp-4h]
  LONG *v39; // [rsp+90h] [rbp+40h]

  v5 = *(_WORD *)(a1 + 12) >> 15;
  v6 = 1;
  v7 = *(_QWORD *)a1;
  v38 = 0;
  v39 = (LONG *)v7;
  if ( (_BYTE)v5 != 1 )
  {
    v9 = *(_QWORD *)(a1 + 56);
    if ( (*(_BYTE *)(v9 + 51) & 0x10) != 0 && _bittest16((const signed __int16 *)(v9 + 44), 0xDu) )
    {
      v10 = 2;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 32) <= 0xFFFFFFFFuLL;
    }
    goto LABEL_4;
  }
  ImageWowSubsystemIndex = MiGetImageWowSubsystemIndex(a1);
  if ( ImageWowSubsystemIndex == -1 )
  {
    v10 = 4;
  }
  else
  {
    v10 = ImageWowSubsystemIndex + 3;
    if ( ImageWowSubsystemIndex != 1 )
    {
LABEL_4:
      MiWriteControlAreaFlags2(v7, (v10 & 3) << 20, 3145728, 0);
      v11 = a3;
      v12 = a4;
    }
  }
  v13 = *(_QWORD *)(a1 + 56);
  v14 = *(_DWORD *)(a1 + 8);
  v33 = v13;
  if ( v11 )
  {
    v20 = MiBytesToMapSystemImage(v14 << 12);
    if ( v20 )
    {
      v15 = v20 >> 12;
      goto LABEL_9;
    }
    return 3221225503LL;
  }
  LODWORD(v15) = *(_DWORD *)(a1 + 8);
  if ( LODWORD(stru_140E2D510.QueueListEntry.Flink) )
  {
    if ( (*(_DWORD *)(v13 + 76) & 0x40) != 0 )
    {
      LODWORD(v15) = (LODWORD(stru_140E2D510.QueueListEntry.Flink) >> 12) + v14;
      if ( (unsigned int)v15 < v14 )
      {
        return 3221225503LL;
      }
    }
  }
LABEL_9:
  v16 = *(_QWORD *)(a1 + 32);
  v17 = -1LL;
  if ( (v12 & 1) != 0 )
  {
    v27 = 0;
    goto LABEL_27;
  }
  v18 = (unsigned int)(v15 + 15) >> 4;
  if ( !v11 )
  {
    v19 = v16 - *(_QWORD *)(a2 + 40);
    v32 = v19;
    if ( (*(_WORD *)(v13 + 44) & 0x2000) == 0 && (v12 & 2) == 0
      || dword_140FC0220 && MiImageCanUseHighOverflowArea(a1, v19)
      || v10 == 4 )
    {
      goto LABEL_12;
    }
    p_Blink = 0LL;
    if ( v10 != 1 )
    {
      if ( v10 == 2 )
      {
        p_Process = &stru_140E2D510.ApcState.Process;
        p_Blink = &stru_140E2D510.Timer.Header.WaitListHead.Blink;
      }
      else
      {
        if ( v10 != 3 )
        {
          TrapFrame = (unsigned __int64)stru_140E2D510.TrapFrame;
          p_SystemCallNumber = (_KPROCESS **)&stru_140E2D510.SystemCallNumber;
          v24 = 0x7FFFFFFF0000LL;
LABEL_22:
          p_Process = p_SystemCallNumber;
          goto LABEL_23;
        }
        p_Process = &stru_140E2D510.ApcState.Process;
      }
      TrapFrame = stru_140E2D510.RelativeTimerBias;
      v24 = 2013265920LL;
LABEL_23:
      started = MiSelectRelocationStartHint((__int64)&p_Process, v18, TrapFrame, 0);
      v17 = started;
      if ( started != -1LL )
      {
        v26 = MiObtainRelocationBits((__int64)&p_Process, v18, started);
        v17 = v26;
        if ( v26 != -1LL )
        {
          v16 = v24 - ((v26 + (unsigned __int16)v18) << 16);
          v6 = 0;
LABEL_26:
          v27 = v18;
LABEL_27:
          v37 = v27;
          v36 = v17;
          MiSetControlAreaImageRange(v39, (__int64)&v36, 0);
          goto LABEL_28;
        }
      }
      v13 = v33;
      v19 = v32;
LABEL_12:
      if ( (v39[23] & 0x800000) != 0 )
      {
        v16 = *(_QWORD *)(a1 + 32);
LABEL_28:
        MiWriteControlAreaFlags2((__int64)v39, v6 << 23, 0x800000, 0);
        *a5 = v16;
        return 0LL;
      }
      if ( v10 )
      {
        if ( !_bittest16((const signed __int16 *)(v13 + 44), 0xDu) )
        {
          v30 = (unsigned __int8)ExGenRandom(1);
          v27 = v18;
          v31 = v30 << 16;
          if ( v19 < 0x1000000 )
          {
            v16 = v31 + 0x10000;
          }
          else
          {
            v16 = v19 - v31;
          }
          goto LABEL_27;
        }
        v16 = MiSelectOverflowDllBase(a1, v19, v10);
      }
      else
      {
        v16 = ((unsigned int)ExGenRandom(1) % (131073 - (unsigned __int64)(unsigned __int16)v18) + 2146828288) << 16;
      }
      goto LABEL_26;
    }
    TrapFrame = (unsigned __int64)stru_140E2D510.Timer.TimerListEntry.Flink;
    p_SystemCallNumber = (_KPROCESS **)&stru_140E2D510.Timer.Header.WaitListHead.Blink;
    v24 = 2013265920LL;
    goto LABEL_22;
  }
  v29 = MiSelectSystemImageAddress(v15);
  v16 = v29;
  if ( v29 )
  {
    v36 = (v29 + 0x800000000000LL) >> 16;
    v37 = (unsigned __int16)v18;
    MiSetControlAreaImageRange(v39, (__int64)&v36, 0);
    MiSetControlAreaSystemVa(v39, a3);
    v6 = 0;
    goto LABEL_28;
  }
  return 3221225626LL;
}
