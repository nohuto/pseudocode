/*
 * XREFs of RaUnitDeviceUsageNotificationIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidNotifyPoAboutSpecialDevice
 *     RaidSecondaryDumpDeregister
 *     RaidSecondaryDumpRegister
 *     RaSendIrpSynchronous
 *     RaUnitAcquireRemoveLock
 *     StorPagingDeviceDumpRegister
 *     StorUpdateCrashDumpPowerReady
 */

__int64 __fastcall RaUnitDeviceUsageNotificationIrp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  int v4; // ebx
  volatile signed __int32 *v7; // rsi
  __int64 v8; // r9
  int v9; // eax
  _BYTE **v10; // r15
  __int64 v11; // r14
  char v12; // dl
  __int64 v13; // rcx
  char v14; // al
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int Status; // r14d
  _IRP *v20; // rax
  _BYTE **v21; // rax
  _IO_STACK_LOCATION *v22; // rcx
  PIRP v23; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int64 v25; // r8
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  __int16 v28; // cx
  int IsEnabledDeviceUsageNoInline; // eax
  int *v30; // rcx
  int v31; // edx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  unsigned __int64 v36; // r8
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  bool v39; // zf
  unsigned __int64 v40; // rcx
  _BYTE *v41; // rdx
  int *v42; // rax
  const EVENT_DESCRIPTOR *v43; // rdx
  __int64 v44; // rdx
  _BYTE *v45; // r9
  unsigned __int8 v46; // si
  char v47; // r10
  char v48; // di
  char v49; // r11
  char v50; // r15
  char *v51; // r15
  unsigned int v52; // ecx
  __int64 v53; // rax
  unsigned __int64 v54; // r12
  __int64 v55; // r8
  int v56; // ecx
  char v57; // r12
  char v58; // cl
  char v59; // r8
  char v60; // al
  char *v61; // r11
  unsigned int v62; // eax
  __int64 v64; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+28h] [rbp-D8h]
  char v66; // [rsp+60h] [rbp-A0h] BYREF
  char v67; // [rsp+61h] [rbp-9Fh]
  char v68; // [rsp+62h] [rbp-9Eh] BYREF
  int v69; // [rsp+64h] [rbp-9Ch]
  char v70; // [rsp+68h] [rbp-98h] BYREF
  char v71; // [rsp+69h] [rbp-97h] BYREF
  unsigned int v72; // [rsp+6Ch] [rbp-94h] BYREF
  PIRP Irp; // [rsp+70h] [rbp-90h]
  __int128 v74; // [rsp+78h] [rbp-88h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  __int128 v76; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v77[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  __int64 v80; // [rsp+E0h] [rbp-20h]
  __int64 v81; // [rsp+E8h] [rbp-18h]
  unsigned int *v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+F8h] [rbp-8h]
  char *v84; // [rsp+100h] [rbp+0h]
  __int64 v85; // [rsp+108h] [rbp+8h]
  char *v86; // [rsp+110h] [rbp+10h]
  __int64 v87; // [rsp+118h] [rbp+18h]
  char *v88; // [rsp+120h] [rbp+20h]
  __int64 v89; // [rsp+128h] [rbp+28h]
  _BYTE v90[16]; // [rsp+130h] [rbp+30h] BYREF
  char *v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  _BYTE v93[16]; // [rsp+150h] [rbp+50h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v66 = 0;
  v7 = 0LL;
  v8 = 1LL;
  v74 = 0LL;
  v76 = 0LL;
  if ( v3 )
  {
    v9 = *(_DWORD *)(a1 + 56);
    if ( v9 )
    {
      if ( (unsigned int)(v9 - 5) > 1 )
      {
        v10 = (_BYTE **)(a2 + 184);
        v11 = *(_QWORD *)(a2 + 184);
        *(_QWORD *)&Guid.Data1 = v11;
        v12 = *(_BYTE *)(v11 + 8);
        v69 = *(_DWORD *)(v11 + 16);
        v67 = v12;
        switch ( v69 )
        {
          case 1:
            v7 = (volatile signed __int32 *)(a1 + 1036);
            break;
          case 2:
            v7 = (volatile signed __int32 *)(a1 + 1044);
            break;
          case 3:
            v7 = (volatile signed __int32 *)(a1 + 1040);
            break;
          default:
            v13 = (unsigned int)(v69 - 4);
            if ( v69 == 4 )
            {
              v14 = *(_BYTE *)(a1 + 506);
              if ( v12 )
              {
                *(_BYTE *)(a1 + 506) = v14 | 1;
                *(_BYTE *)(v3 + 104) |= 0x80u;
                if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4996LL) )
                {
                  RaidSecondaryDumpRegister(a1);
                }
                if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v13, 0x400000000000LL, a3, v8) )
                {
                  v15 = *(const wchar_t **)(v3 + 4784);
                  v78 = v3 + 5128;
                  v79 = 16LL;
                  v80 = a1 + 2104;
                  v72 = *(_DWORD *)(v3 + 56);
                  v82 = &v72;
                  v66 = *(_BYTE *)(a1 + 104);
                  v84 = &v66;
                  v70 = *(_BYTE *)(a1 + 105);
                  v86 = &v70;
                  v71 = *(_BYTE *)(a1 + 106);
                  v88 = &v71;
                  v81 = 16LL;
                  v83 = 4LL;
                  v85 = 1LL;
                  v87 = 1LL;
                  v89 = 1LL;
                  tlgCreate1Sz_wchar_t((__int64)v90, v15);
                  v16 = *(const wchar_t **)(v3 + 4792);
                  v68 = *(_BYTE *)(a1 + 3432);
                  v91 = &v68;
                  v92 = 1LL;
                  tlgCreate1Sz_wchar_t((__int64)v93, v16);
                  tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)v77,
                    (unsigned __int8 *)dword_140164E02,
                    v17,
                    v18,
                    0xBu,
                    v77);
                }
              }
              else
              {
                *(_BYTE *)(a1 + 506) = v14 & 0xFE;
                *(_BYTE *)(v3 + 104) &= ~0x80u;
                RaidSecondaryDumpDeregister();
              }
              v66 = 1;
              goto LABEL_27;
            }
            if ( v69 != 7
              || !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_27;
            }
            v7 = (volatile signed __int32 *)(a1 + 1048);
            v66 = 1;
LABEL_23:
            if ( v7 && !*v7 && !*(_BYTE *)(v11 + 8) )
            {
              Status = -1073741823;
              goto LABEL_88;
            }
LABEL_27:
            v20 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v3 + 8) + 76LL) + 3, 0);
            Irp = v20;
            if ( !v20 )
            {
              Status = -1073741801;
              goto LABEL_88;
            }
            Status = RaUnitAcquireRemoveLock(a1, (__int64)v20, 1);
            v21 = v10;
            if ( Status < 0 )
            {
              goto LABEL_85;
            }
            v22 = *(_IO_STACK_LOCATION **)&Guid.Data1;
            v23 = Irp;
            Irp->Tail.Overlay.Thread = *(_ETHREAD **)(a2 + 152);
            CurrentStackLocation = v23->Tail.Overlay.CurrentStackLocation;
            v23->IoStatus.Status = -1073741637;
            CurrentStackLocation[-1] = *v22;
            Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(v3 + 8), v23);
            if ( Status < 0 || (Status = Irp->IoStatus.Status, Status < 0) )
            {
              if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( Status != -1073741637 || v69 != 4 && v69 != 7 )
                {
                  goto LABEL_81;
                }
              }
              else if ( Status != -1073741637 || v69 != 4 )
              {
                v25 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
                v26 = *(_DWORD *)(v25 + *(_QWORD *)(a1 + 40));
                while ( (v26 & 1) == 0 )
                {
                  v27 = v26;
                  v26 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)(v25 + *(_QWORD *)(a1 + 40)),
                          v26 - 2,
                          v26);
                  if ( v27 == v26 )
                  {
                    goto LABEL_86;
                  }
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) != 1 )
                {
                  goto LABEL_86;
                }
                goto LABEL_39;
              }
              Status = 0;
            }
            if ( v7 )
            {
              if ( v67 )
              {
                _InterlockedAdd(v7, 1u);
              }
              else
              {
                _InterlockedDecrement(v7);
              }
              IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(a1 + 8));
              if ( v69 == 1 )
              {
                RaidNotifyPoAboutSpecialDevice(*(_QWORD *)(a1 + 8), *v7);
                if ( (unsigned int)Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v67 )
                  {
                    StorPagingDeviceDumpRegister();
                  }
                }
              }
            }
            if ( v66 && RaidIsUnitControlSupported(a1, 1) )
            {
              LOWORD(v76) = 1;
              v28 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
              WORD4(v76) = *(_WORD *)(a1 + 104);
              BYTE10(v76) = *(_BYTE *)(a1 + 106);
              *(_QWORD *)&v74 = &v76;
              DWORD2(v74) = v69;
              BYTE12(v74) = v67;
              WORD1(v76) = v28;
              DWORD1(v76) = 4;
              IsEnabledDeviceUsageNoInline = Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline();
              v30 = *(int **)(a1 + 24);
              v31 = *v30;
              if ( IsEnabledDeviceUsageNoInline )
              {
                if ( v31 == 1094997074 )
                {
                  v32 = (__int64)(v30 + 94);
                }
                else if ( v31 == 1314275652 )
                {
                  v32 = (__int64)(v30 + 42);
                }
                else
                {
                  v32 = 0LL;
                }
                Status = RaCallMiniportUnitControl(v32, 1LL, (__int64)&v74);
                v33 = v69;
                if ( Status < 0 )
                {
                  if ( v69 == 7 )
                  {
                    if ( v7 )
                    {
                      if ( v67 )
                      {
                        _InterlockedDecrement(v7);
                      }
                      else
                      {
                        _InterlockedAdd(v7, 1u);
                      }
                    }
                    goto LABEL_81;
                  }
                  Status = 0;
                }
              }
              else
              {
                if ( v31 == 1094997074 )
                {
                  v34 = (__int64)(v30 + 94);
                }
                else if ( v31 == 1314275652 )
                {
                  v34 = (__int64)(v30 + 42);
                }
                else
                {
                  v34 = 0LL;
                }
                RaCallMiniportUnitControl(v34, 1LL, (__int64)&v74);
                v33 = v69;
              }
            }
            else
            {
              v33 = v69;
            }
            if ( v33 == 3 )
            {
              v35 = *(_DWORD *)(a1 + 1040);
              if ( v35 == 1 )
              {
                if ( !*(_QWORD *)(v3 + 5080) )
                {
                  *(_QWORD *)(v3 + 5080) = a1;
                  StorUpdateCrashDumpPowerReady(v3);
                }
              }
              else if ( !v35 && a1 == *(_QWORD *)(v3 + 5080) )
              {
                *(_QWORD *)(v3 + 5080) = 0LL;
              }
            }
LABEL_81:
            v36 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v37 = *(_DWORD *)(v36 + *(_QWORD *)(a1 + 40));
            while ( (v37 & 1) == 0 )
            {
              v38 = v37;
              v37 = _InterlockedCompareExchange((volatile signed __int32 *)(v36 + *(_QWORD *)(a1 + 40)), v37 - 2, v37);
              if ( v38 == v37 )
              {
                goto LABEL_86;
              }
            }
            v21 = v10;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
            {
LABEL_39:
              KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
LABEL_86:
              IoFreeIrp(Irp);
              goto LABEL_88;
            }
LABEL_85:
            v10 = v21;
            goto LABEL_86;
        }
        v66 = 1;
        goto LABEL_23;
      }
    }
  }
  Status = -1073741810;
  v10 = (_BYTE **)(a2 + 184);
LABEL_88:
  v39 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = Status;
  if ( v39 )
  {
    goto LABEL_154;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v41 = *v10;
  if ( **v10 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_154;
    }
    v43 = &EventNonReadWriteRequestComplete;
    goto LABEL_153;
  }
  if ( **v10 != 15 )
  {
    if ( **v10 != 27 )
    {
      goto LABEL_154;
    }
    if ( v41[1] == 7 && !*((_DWORD *)v41 + 2) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v42 = *(int **)(a2 + 56);
        if ( v42 )
        {
          v4 = *v42;
        }
        LODWORD(v65) = *(_DWORD *)(a2 + 48);
        LODWORD(v64) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v40, (__int64)v41, &Guid, a2, v64, v65);
      }
      goto LABEL_154;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_154;
    }
    v43 = &EventPnpRequestComplete;
LABEL_153:
    LODWORD(v64) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v40, v43, &Guid, a2, v64);
    goto LABEL_154;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_154;
  }
  v44 = *((_QWORD *)v41 + 1);
  v45 = 0LL;
  v67 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  if ( *(_BYTE *)(v44 + 2) != 40 )
  {
    v58 = *(_BYTE *)(v44 + 72);
    v45 = *(_BYTE **)(v44 + 32);
    v46 = *(_BYTE *)(v44 + 11);
    v57 = *(_BYTE *)(v44 + 4);
    if ( *(_BYTE *)(v44 + 2) )
    {
      goto LABEL_154;
    }
LABEL_128:
    LOBYTE(v40) = v58 - 8;
    if ( (v40 & 0x5D) != 0 )
    {
      goto LABEL_154;
    }
    v59 = *(_BYTE *)(v44 + 3);
    if ( v59 == 1 || !v45 || !v46 )
    {
      goto LABEL_147;
    }
    v60 = *v45 & 0x7F;
    if ( v60 == 114 || v60 == 115 )
    {
      v40 = (unsigned __int64)&v45[v46];
      LOBYTE(v44) = 0;
      if ( (unsigned __int64)(v45 + 8) > v40 )
      {
        goto LABEL_145;
      }
      v48 = v45[2];
      v47 = v45[1] & 0xF;
      v49 = v45[3];
    }
    else
    {
      v40 = (unsigned __int64)&v45[v46];
      LOBYTE(v44) = 0;
      if ( (unsigned __int64)(v45 + 8) > v40 )
      {
        goto LABEL_145;
      }
      v61 = v45 + 13;
      v47 = v45[2] & 0xF;
      v62 = v46;
      if ( (unsigned int)(unsigned __int8)v45[7] + 8 <= v46 )
      {
        v62 = (unsigned __int8)v45[7] + 8;
      }
      v40 = (unsigned __int64)&v45[v62];
      if ( (unsigned __int64)v61 <= v40 )
      {
        v48 = v45[12];
      }
      if ( (unsigned __int64)(v45 + 14) > v40 )
      {
        v49 = 0;
      }
      else
      {
        v49 = *v61;
      }
    }
    v44 = 1LL;
LABEL_145:
    if ( (_BYTE)v44 )
    {
      v50 = 1;
    }
LABEL_147:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v50 )
      {
        v49 = 0;
        v48 = 0;
        v47 = 0;
      }
      LOBYTE(v65) = v59;
      LODWORD(v64) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v40, v44, &Guid, a2, v64, v65, v57, v47, v48, v49, a2);
    }
    goto LABEL_154;
  }
  v51 = 0LL;
  v66 = 0;
  if ( !*(_DWORD *)(v44 + 20) )
  {
    v52 = *(_DWORD *)(v44 + 56);
    v53 = 0LL;
    v69 = 0;
    v72 = v52;
    if ( v52 )
    {
      do
      {
        v40 = *(unsigned int *)(v44 + 4 * v53 + 120);
        if ( (unsigned int)v40 >= 0x80 )
        {
          v54 = *(unsigned int *)(v44 + 16);
          if ( (unsigned int)v40 < (unsigned int)v54 )
          {
            v55 = (unsigned int)v40;
            v56 = *(_DWORD *)(v40 + v44) - 64;
            if ( v56 )
            {
              v40 = (unsigned int)(v56 - 1);
              if ( (_DWORD)v40 )
              {
                if ( (_DWORD)v40 == 1 )
                {
                  v40 = v55 + 40;
                  if ( v55 + 40 <= v54 )
                  {
                    if ( *(_DWORD *)(v55 + v44 + 12) )
                    {
                      v51 = (char *)(v55 + v44 + 32);
                    }
                    v45 = *(_BYTE **)(v55 + v44 + 24);
LABEL_113:
                    v57 = *(_BYTE *)(v55 + v44 + 8);
                    v46 = *(_BYTE *)(v55 + v44 + 9);
                    goto LABEL_122;
                  }
                }
              }
              else
              {
                v40 = v55 + 56;
                if ( v55 + 56 <= v54 )
                {
                  v66 = 1;
                  if ( *(_BYTE *)(v55 + v44 + 10) )
                  {
                    v51 = (char *)(v55 + v44 + 24);
                  }
                  v45 = *(_BYTE **)(v55 + v44 + 16);
                  v46 = *(_BYTE *)(v55 + v44 + 9);
                  v67 = *(_BYTE *)(v55 + v44 + 8);
                }
              }
            }
            else
            {
              v40 = v55 + 40;
              if ( v55 + 40 <= v54 )
              {
                if ( *(_BYTE *)(v55 + v44 + 10) )
                {
                  v51 = (char *)(v55 + v44 + 24);
                }
                v45 = *(_BYTE **)(v55 + v44 + 16);
                goto LABEL_113;
              }
            }
            if ( v66 )
            {
              break;
            }
          }
        }
        v53 = (unsigned int)(v69 + 1);
        v69 = v53;
      }
      while ( (unsigned int)v53 < v72 );
      v57 = v67;
LABEL_122:
      if ( v51 )
      {
        v58 = *v51;
        v50 = 0;
        goto LABEL_128;
      }
    }
  }
LABEL_154:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)Status;
}
