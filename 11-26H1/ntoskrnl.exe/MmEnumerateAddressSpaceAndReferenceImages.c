/*
 * XREFs of MmEnumerateAddressSpaceAndReferenceImages
 * Callers:
 *     EtwpCovSampEnumerateProcess
 *     EtwpEnumerateAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiFillMapFileInfo
 *     MiLocateLockedVadEvent
 *     MiLockVadShared
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     MiUnlockVadShared
 *     MiVadDeleted
 *     MiVadMapsLargeImage
 *     MmGetCurrentProcessorColor
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

PVOID __fastcall MmEnumerateAddressSpaceAndReferenceImages(PRKPROCESS PROCESS, char a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  __int64 v3; // r8
  void *v5; // rdi
  int v6; // ecx
  int v7; // edx
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v9; // ebp
  struct _LIST_ENTRY *Blink; // rbx
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rsi
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  __int64 v17; // r14
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  unsigned __int64 VadFlags; // r15
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r12
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rbp
  __int64 VadFlags2; // rbx
  signed __int64 v29; // rax
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rbp
  unsigned __int64 v34; // rdx
  int v35; // eax
  unsigned __int64 v36; // rax
  unsigned __int64 LockedVadEvent; // rax
  __int64 v38; // r9
  int v39; // [rsp+20h] [rbp-A8h]
  unsigned int v40; // [rsp+24h] [rbp-A4h]
  int v41; // [rsp+28h] [rbp-A0h]
  int v42; // [rsp+2Ch] [rbp-9Ch]
  struct _KTHREAD *v43; // [rsp+30h] [rbp-98h]
  PVOID v44; // [rsp+40h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-80h] BYREF

  v3 = (unsigned int)a2;
  v5 = 0LL;
  v6 = a2 & 1;
  memset(&ApcState, 0, 32);
  v7 = v6 | 2;
  if ( (v3 & 2) == 0 )
  {
    v7 = v6;
  }
  *(_OWORD *)&ApcState.Process = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = v7 | 4;
  v43 = CurrentThread;
  if ( (v3 & 4) == 0 )
  {
    v9 = v7;
  }
  v40 = v9;
  if ( CurrentThread->ApcState.Process == PROCESS )
  {
    v41 = 0;
  }
  else
  {
    KeStackAttachProcess(PROCESS, &ApcState);
    v41 = 1;
  }
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)PROCESS, v3, v2);
  Blink = PROCESS[3].Header.WaitListHead.Blink;
  if ( Blink )
  {
    if ( (unsigned __int64)&Blink->Flink + 1 <= 0x555555555555555LL )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(256LL, 48LL * (_QWORD)Blink + 48, 808546381LL, CurrentProcessorColor | 0x80000000);
      v44 = PoolMm;
      v5 = PoolMm;
      if ( PoolMm )
      {
        v13 = *(_QWORD **)&PROCESS[3].Header.Lock;
        v14 = (__int64)PoolMm;
        v15 = 0LL;
        while ( v13 )
        {
          v15 = v13;
          v13 = (_QWORD *)*v13;
        }
        if ( v15 )
        {
          v42 = v9 & 1;
          v39 = v9 & 2;
          while ( 1 )
          {
            v16 = (_QWORD *)v15[1];
            v17 = (__int64)v15;
            v18 = v15;
            if ( v16 )
            {
              v15 = (_QWORD *)v15[1];
              if ( *v16 )
              {
                do
                {
                  v15 = (_QWORD *)*v15;
                }
                while ( *v15 );
              }
            }
            else
            {
              do
              {
                v19 = v15;
                v15 = (_QWORD *)(v15[2] & 0xFFFFFFFFFFFFFFFCuLL);
              }
              while ( v15 && (_QWORD *)*v15 != v19 );
            }
            MiLockVadShared((__int64)CurrentThread, v17);
            VadFlags = (unsigned int)MiReadVadFlags(v17);
            if ( (unsigned int)MiVadDeleted(v21) )
            {
              goto LABEL_37;
            }
            v23 = VadFlags & 0x1C;
            if ( v23 == 4 )
            {
              goto LABEL_37;
            }
            if ( (VadFlags & 0x80000) != 0 )
            {
              break;
            }
            if ( v23 == 8 && (VadFlags & 0x3E0) == 0xE0 && v42 )
            {
              v24 = *(_QWORD *)v18[10];
              if ( MiVadMapsLargeImage(v17) )
              {
                LockedVadEvent = MiLocateLockedVadEvent(v25, 0x10u);
                v27 = v38 + ((unsigned __int64)*(unsigned __int8 *)(LockedVadEvent + 24) << 16);
              }
              else
              {
                v27 = v26;
              }
              VadFlags2 = (unsigned int)MiReadVadFlags2(v17);
              v29 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v24 + 24LL), -1LL, -1LL);
              *(_QWORD *)(v14 + 24) = v30;
              v31 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v30 > v31 )
              {
                *(_QWORD *)(v14 + 24) = v31;
              }
              *(_QWORD *)v14 = MiReferenceControlAreaFile(v24);
              *(_QWORD *)(v14 + 8) = v27;
              *(_QWORD *)(v14 + 16) = *(_QWORD *)(*(_QWORD *)v24 + 32LL);
              *(_DWORD *)(v14 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 56LL) + 60LL);
              if ( (VadFlags2 & 8) != 0 )
              {
                v32 = v27 & 0xFFFFFFFFFFFFE3FFuLL;
              }
              else
              {
                v32 = ((unsigned __int64)(*(_BYTE *)(*(_QWORD *)v24 + 15LL) & 0xF0) << 6) ^ (((*(_BYTE *)(*(_QWORD *)v24 + 15LL) & 0xF0 ^ (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)v24 + 15LL)) << 6) ^ (*(_QWORD *)(v14 + 8) ^ ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)v24 + 15LL) << 6)) & 0xFFFFFFFFFFFFFC3FuLL) & 0xFFFFFFFFFFFFE3FFuLL;
              }
              CurrentThread = v43;
              *(_QWORD *)(v14 + 8) = v32;
              if ( v39 )
              {
                *(_QWORD *)(v14 + 8) = (VadFlags >> 4) & 0xFFFFFFFFFFFFFFELL ^ (VadFlags2 ^ (v32 ^ VadFlags2) & 0xFFFFFFFFFFFFFFFEuLL ^ (VadFlags >> 4) & 0xFFFFFFFFFFFFFFELL) & 0xFFFFFFFFFFFFFFC1uLL;
                *(_QWORD *)(v14 + 32) = (*(unsigned int *)(v17 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 34) << 32)) << 12;
              }
              v9 = v40;
              goto LABEL_36;
            }
            if ( !v39 )
            {
              goto LABEL_37;
            }
            MiFillMapFileInfo(v22, v14);
            v36 = *(_QWORD *)v14 & 0xFFFFFFFFFFFFFFFCuLL | 1;
LABEL_55:
            *(_QWORD *)v14 = v36;
LABEL_36:
            v14 += 48LL;
LABEL_37:
            MiUnlockVadShared((__int64)CurrentThread, v17);
            if ( !v15 )
            {
              goto LABEL_38;
            }
          }
          if ( v9 < 4 )
          {
            goto LABEL_37;
          }
          *(_QWORD *)v14 = (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) << 12;
          *(_QWORD *)(v14 + 8) = (((*((unsigned int *)v18 + 7) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32))
                                 - (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32))) << 12)
                               + 4096;
          if ( (*(unsigned int *)(v17 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 34) << 32)) >= 0x7FFFFFFFDLL )
          {
            v34 = 0LL;
          }
          else
          {
            v34 = (*(unsigned int *)(v17 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 34) << 32)) << 12;
          }
          *(_QWORD *)(v14 + 24) = v34;
          *(_DWORD *)(v14 + 16) = PROCESS[1].Header.WaitListHead.Flink;
          *(_DWORD *)(v14 + 20) = 0x2000;
          if ( (((unsigned int)VadFlags >> 2) & 7) == 3 )
          {
            if ( (VadFlags & 0x800000) == 0 )
            {
              *(_DWORD *)(v14 + 20) = 4202496;
              v35 = 6299648;
              goto LABEL_50;
            }
          }
          else
          {
            if ( (((unsigned int)VadFlags >> 2) & 7) == 4 )
            {
              *(_DWORD *)(v14 + 20) = 8396800;
              v35 = 10493952;
              goto LABEL_50;
            }
            if ( (VadFlags & 0x200000) != 0 || (VadFlags & 0x40000) != 0 )
            {
              *(_DWORD *)(v14 + 20) = 536879104;
              v35 = 538976256;
              goto LABEL_50;
            }
          }
          v35 = 2105344;
LABEL_50:
          if ( (VadFlags & 0x180000) == 0x180000 )
          {
            *(_DWORD *)(v14 + 20) = v35;
          }
          v36 = *(_QWORD *)v14 & 0xFFFFFFFFFFFFFFFCuLL | 2;
          goto LABEL_55;
        }
LABEL_38:
        v5 = v44;
        *(_QWORD *)v14 = 0LL;
      }
    }
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)PROCESS);
  if ( v41 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return v5;
}
