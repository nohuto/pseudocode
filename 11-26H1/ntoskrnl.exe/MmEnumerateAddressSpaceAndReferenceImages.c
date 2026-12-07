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
  PVOID v4; // rdi
  int v5; // ecx
  int v6; // edx
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v8; // ebp
  struct _LIST_ENTRY *Blink; // rbx
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rsi
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  unsigned __int64 VadFlags; // r15
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r12
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rbp
  __int64 VadFlags2; // rbx
  signed __int64 v28; // rax
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rbp
  unsigned __int64 v33; // rdx
  int v34; // eax
  unsigned __int64 v35; // rax
  unsigned __int64 LockedVadEvent; // rax
  __int64 v37; // r9
  int v38; // [rsp+20h] [rbp-A8h]
  unsigned int v39; // [rsp+24h] [rbp-A4h]
  int v40; // [rsp+28h] [rbp-A0h]
  int v41; // [rsp+2Ch] [rbp-9Ch]
  struct _KTHREAD *v42; // [rsp+30h] [rbp-98h]
  PVOID v43; // [rsp+40h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-80h] BYREF

  v4 = 0LL;
  v5 = a2 & 1;
  memset(&ApcState, 0, 32);
  v6 = v5 | 2;
  if ( (a2 & 2) == 0 )
  {
    v6 = v5;
  }
  *(_OWORD *)&ApcState.Process = 0LL;
  CurrentThread = KeGetCurrentThread();
  v8 = v6 | 4;
  v42 = CurrentThread;
  if ( (a2 & 4) == 0 )
  {
    v8 = v6;
  }
  v39 = v8;
  if ( CurrentThread->ApcState.Process == PROCESS )
  {
    v40 = 0;
  }
  else
  {
    KeStackAttachProcess(PROCESS, &ApcState);
    v40 = 1;
  }
  LOCK_ADDRESS_SPACE_SHARED(CurrentThread, PROCESS);
  Blink = PROCESS[3].Header.WaitListHead.Blink;
  if ( Blink )
  {
    if ( (unsigned __int64)&Blink->Flink + 1 <= 0x555555555555555LL )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(0x555555555555555LL);
      PoolMm = ExAllocatePoolMm(256LL, 48LL * (_QWORD)Blink + 48, 808546381LL, CurrentProcessorColor | 0x80000000);
      v43 = PoolMm;
      v4 = PoolMm;
      if ( PoolMm )
      {
        v12 = *(_QWORD **)&PROCESS[3].Header.Lock;
        v13 = (__int64)PoolMm;
        v14 = 0LL;
        while ( v12 )
        {
          v14 = v12;
          v12 = (_QWORD *)*v12;
        }
        if ( v14 )
        {
          v41 = v8 & 1;
          v38 = v8 & 2;
          while ( 1 )
          {
            v15 = (_QWORD *)v14[1];
            v16 = (__int64)v14;
            v17 = v14;
            if ( v15 )
            {
              v14 = (_QWORD *)v14[1];
              if ( *v15 )
              {
                do
                {
                  v14 = (_QWORD *)*v14;
                }
                while ( *v14 );
              }
            }
            else
            {
              do
              {
                v18 = v14;
                v14 = (_QWORD *)(v14[2] & 0xFFFFFFFFFFFFFFFCuLL);
              }
              while ( v14 && (_QWORD *)*v14 != v18 );
            }
            MiLockVadShared((__int64)CurrentThread, v16);
            VadFlags = (unsigned int)MiReadVadFlags(v16);
            if ( (unsigned int)MiVadDeleted(v20) )
            {
              goto LABEL_37;
            }
            v22 = VadFlags & 0x1C;
            if ( v22 == 4 )
            {
              goto LABEL_37;
            }
            if ( (VadFlags & 0x80000) != 0 )
            {
              break;
            }
            if ( v22 == 8 && (VadFlags & 0x3E0) == 0xE0 && v41 )
            {
              v23 = *(_QWORD *)v17[10];
              if ( MiVadMapsLargeImage(v16) )
              {
                LockedVadEvent = MiLocateLockedVadEvent(v24, 0x10u);
                v26 = v37 + ((unsigned __int64)*(unsigned __int8 *)(LockedVadEvent + 24) << 16);
              }
              else
              {
                v26 = v25;
              }
              VadFlags2 = (unsigned int)MiReadVadFlags2(v16);
              v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v23 + 24LL), -1LL, -1LL);
              *(_QWORD *)(v13 + 24) = v29;
              v30 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v29 > v30 )
              {
                *(_QWORD *)(v13 + 24) = v30;
              }
              *(_QWORD *)v13 = MiReferenceControlAreaFile(v23);
              *(_QWORD *)(v13 + 8) = v26;
              *(_QWORD *)(v13 + 16) = *(_QWORD *)(*(_QWORD *)v23 + 32LL);
              *(_DWORD *)(v13 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 56LL) + 60LL);
              if ( (VadFlags2 & 8) != 0 )
              {
                v31 = v26 & 0xFFFFFFFFFFFFE3FFuLL;
              }
              else
              {
                v31 = ((unsigned __int64)(*(_BYTE *)(*(_QWORD *)v23 + 15LL) & 0xF0) << 6) ^ (((*(_BYTE *)(*(_QWORD *)v23 + 15LL) & 0xF0 ^ (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)v23 + 15LL)) << 6) ^ (*(_QWORD *)(v13 + 8) ^ ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)v23 + 15LL) << 6)) & 0xFFFFFFFFFFFFFC3FuLL) & 0xFFFFFFFFFFFFE3FFuLL;
              }
              CurrentThread = v42;
              *(_QWORD *)(v13 + 8) = v31;
              if ( v38 )
              {
                *(_QWORD *)(v13 + 8) = (VadFlags >> 4) & 0xFFFFFFFFFFFFFFELL ^ (VadFlags2 ^ (v31 ^ VadFlags2) & 0xFFFFFFFFFFFFFFFEuLL ^ (VadFlags >> 4) & 0xFFFFFFFFFFFFFFELL) & 0xFFFFFFFFFFFFFFC1uLL;
                *(_QWORD *)(v13 + 32) = (*(unsigned int *)(v16 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 34) << 32)) << 12;
              }
              v8 = v39;
              goto LABEL_36;
            }
            if ( !v38 )
            {
              goto LABEL_37;
            }
            MiFillMapFileInfo(v21, v13);
            v35 = *(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFCuLL | 1;
LABEL_55:
            *(_QWORD *)v13 = v35;
LABEL_36:
            v13 += 48LL;
LABEL_37:
            MiUnlockVadShared((__int64)CurrentThread, v16);
            if ( !v14 )
            {
              goto LABEL_38;
            }
          }
          if ( v8 < 4 )
          {
            goto LABEL_37;
          }
          *(_QWORD *)v13 = (*(unsigned int *)(v16 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 32) << 32)) << 12;
          *(_QWORD *)(v13 + 8) = (((*((unsigned int *)v17 + 7) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 33) << 32))
                                 - (*(unsigned int *)(v16 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 32) << 32))) << 12)
                               + 4096;
          if ( (*(unsigned int *)(v16 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 34) << 32)) >= 0x7FFFFFFFDLL )
          {
            v33 = 0LL;
          }
          else
          {
            v33 = (*(unsigned int *)(v16 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 34) << 32)) << 12;
          }
          *(_QWORD *)(v13 + 24) = v33;
          *(_DWORD *)(v13 + 16) = PROCESS[1].Header.WaitListHead.Flink;
          *(_DWORD *)(v13 + 20) = 0x2000;
          if ( (((unsigned int)VadFlags >> 2) & 7) == 3 )
          {
            if ( (VadFlags & 0x800000) == 0 )
            {
              *(_DWORD *)(v13 + 20) = 4202496;
              v34 = 6299648;
              goto LABEL_50;
            }
          }
          else
          {
            if ( (((unsigned int)VadFlags >> 2) & 7) == 4 )
            {
              *(_DWORD *)(v13 + 20) = 8396800;
              v34 = 10493952;
              goto LABEL_50;
            }
            if ( (VadFlags & 0x200000) != 0 || (VadFlags & 0x40000) != 0 )
            {
              *(_DWORD *)(v13 + 20) = 536879104;
              v34 = 538976256;
              goto LABEL_50;
            }
          }
          v34 = 2105344;
LABEL_50:
          if ( (VadFlags & 0x180000) == 0x180000 )
          {
            *(_DWORD *)(v13 + 20) = v34;
          }
          v35 = *(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFCuLL | 2;
          goto LABEL_55;
        }
LABEL_38:
        v4 = v43;
        *(_QWORD *)v13 = 0LL;
      }
    }
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)PROCESS);
  if ( v40 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return v4;
}
