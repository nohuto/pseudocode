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

__int64 __fastcall RaUnitDeviceUsageNotificationIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v3; // ebx
  volatile signed __int32 *v6; // rsi
  int v7; // eax
  _BYTE **v8; // r15
  __int64 v9; // r14
  char v10; // dl
  __int64 v11; // rcx
  char v12; // al
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int Status; // r14d
  _IRP *v18; // rax
  _BYTE **v19; // rax
  _IO_STACK_LOCATION *v20; // rcx
  PIRP v21; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int64 v23; // r8
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  __int16 v26; // cx
  int IsEnabledDeviceUsageNoInline; // eax
  int *v28; // rcx
  int v29; // edx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  unsigned __int64 v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  bool v37; // zf
  unsigned __int64 v38; // rcx
  _BYTE *v39; // rdx
  int *v40; // rax
  const EVENT_DESCRIPTOR *v41; // rdx
  __int64 v42; // rdx
  _BYTE *v43; // r9
  unsigned __int8 v44; // si
  char v45; // r10
  char v46; // di
  char v47; // r11
  char v48; // r15
  char *v49; // r15
  unsigned int v50; // ecx
  __int64 v51; // rax
  unsigned __int64 v52; // r12
  __int64 v53; // r8
  int v54; // ecx
  char v55; // r12
  char v56; // cl
  char v57; // r8
  char v58; // al
  char *v59; // r11
  unsigned int v60; // eax
  __int64 v62; // [rsp+20h] [rbp-E0h]
  __int64 v63; // [rsp+28h] [rbp-D8h]
  char v64; // [rsp+60h] [rbp-A0h] BYREF
  char v65; // [rsp+61h] [rbp-9Fh]
  char v66; // [rsp+62h] [rbp-9Eh] BYREF
  int v67; // [rsp+64h] [rbp-9Ch]
  char v68; // [rsp+68h] [rbp-98h] BYREF
  char v69; // [rsp+69h] [rbp-97h] BYREF
  unsigned int v70; // [rsp+6Ch] [rbp-94h] BYREF
  PIRP Irp; // [rsp+70h] [rbp-90h]
  __int128 v72; // [rsp+78h] [rbp-88h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  __int128 v74; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v75[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-30h]
  __int64 v77; // [rsp+D8h] [rbp-28h]
  __int64 v78; // [rsp+E0h] [rbp-20h]
  __int64 v79; // [rsp+E8h] [rbp-18h]
  unsigned int *v80; // [rsp+F0h] [rbp-10h]
  __int64 v81; // [rsp+F8h] [rbp-8h]
  char *v82; // [rsp+100h] [rbp+0h]
  __int64 v83; // [rsp+108h] [rbp+8h]
  char *v84; // [rsp+110h] [rbp+10h]
  __int64 v85; // [rsp+118h] [rbp+18h]
  char *v86; // [rsp+120h] [rbp+20h]
  __int64 v87; // [rsp+128h] [rbp+28h]
  _BYTE v88[16]; // [rsp+130h] [rbp+30h] BYREF
  char *v89; // [rsp+140h] [rbp+40h]
  __int64 v90; // [rsp+148h] [rbp+48h]
  _BYTE v91[16]; // [rsp+150h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v64 = 0;
  v6 = 0LL;
  v72 = 0LL;
  v74 = 0LL;
  if ( v2 )
  {
    v7 = *(_DWORD *)(a1 + 56);
    if ( v7 )
    {
      if ( (unsigned int)(v7 - 5) > 1 )
      {
        v8 = (_BYTE **)(a2 + 184);
        v9 = *(_QWORD *)(a2 + 184);
        *(_QWORD *)&Guid.Data1 = v9;
        v10 = *(_BYTE *)(v9 + 8);
        v67 = *(_DWORD *)(v9 + 16);
        v65 = v10;
        switch ( v67 )
        {
          case 1:
            v6 = (volatile signed __int32 *)(a1 + 1036);
            break;
          case 2:
            v6 = (volatile signed __int32 *)(a1 + 1044);
            break;
          case 3:
            v6 = (volatile signed __int32 *)(a1 + 1040);
            break;
          default:
            v11 = (unsigned int)(v67 - 4);
            if ( v67 == 4 )
            {
              v12 = *(_BYTE *)(a1 + 506);
              if ( v10 )
              {
                *(_BYTE *)(a1 + 506) = v12 | 1;
                *(_BYTE *)(v2 + 104) |= 0x80u;
                if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4996LL) )
                {
                  RaidSecondaryDumpRegister(a1);
                }
                if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v11, 0x400000000000LL) )
                {
                  v13 = *(const wchar_t **)(v2 + 4784);
                  v76 = v2 + 5128;
                  v77 = 16LL;
                  v78 = a1 + 2104;
                  v70 = *(_DWORD *)(v2 + 56);
                  v80 = &v70;
                  v64 = *(_BYTE *)(a1 + 104);
                  v82 = &v64;
                  v68 = *(_BYTE *)(a1 + 105);
                  v84 = &v68;
                  v69 = *(_BYTE *)(a1 + 106);
                  v86 = &v69;
                  v79 = 16LL;
                  v81 = 4LL;
                  v83 = 1LL;
                  v85 = 1LL;
                  v87 = 1LL;
                  tlgCreate1Sz_wchar_t((__int64)v88, v13);
                  v14 = *(const wchar_t **)(v2 + 4792);
                  v66 = *(_BYTE *)(a1 + 3432);
                  v89 = &v66;
                  v90 = 1LL;
                  tlgCreate1Sz_wchar_t((__int64)v91, v14);
                  tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)v75,
                    (unsigned __int8 *)dword_140164E02,
                    v15,
                    v16,
                    0xBu,
                    v75);
                }
              }
              else
              {
                *(_BYTE *)(a1 + 506) = v12 & 0xFE;
                *(_BYTE *)(v2 + 104) &= ~0x80u;
                RaidSecondaryDumpDeregister();
              }
              v64 = 1;
              goto LABEL_27;
            }
            if ( v67 != 7
              || !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_27;
            }
            v6 = (volatile signed __int32 *)(a1 + 1048);
            v64 = 1;
LABEL_23:
            if ( v6 && !*v6 && !*(_BYTE *)(v9 + 8) )
            {
              Status = -1073741823;
              goto LABEL_88;
            }
LABEL_27:
            v18 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 8) + 76LL) + 3, 0);
            Irp = v18;
            if ( !v18 )
            {
              Status = -1073741801;
              goto LABEL_88;
            }
            Status = RaUnitAcquireRemoveLock(a1, (__int64)v18, 1);
            v19 = v8;
            if ( Status < 0 )
            {
              goto LABEL_85;
            }
            v20 = *(_IO_STACK_LOCATION **)&Guid.Data1;
            v21 = Irp;
            Irp->Tail.Overlay.Thread = *(_ETHREAD **)(a2 + 152);
            CurrentStackLocation = v21->Tail.Overlay.CurrentStackLocation;
            v21->IoStatus.Status = -1073741637;
            CurrentStackLocation[-1] = *v20;
            Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(v2 + 8), v21);
            if ( Status < 0 || (Status = Irp->IoStatus.Status, Status < 0) )
            {
              if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( Status != -1073741637 || v67 != 4 && v67 != 7 )
                {
                  goto LABEL_81;
                }
              }
              else if ( Status != -1073741637 || v67 != 4 )
              {
                v23 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
                v24 = *(_DWORD *)(v23 + *(_QWORD *)(a1 + 40));
                while ( (v24 & 1) == 0 )
                {
                  v25 = v24;
                  v24 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)(v23 + *(_QWORD *)(a1 + 40)),
                          v24 - 2,
                          v24);
                  if ( v25 == v24 )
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
            if ( v6 )
            {
              if ( v65 )
              {
                _InterlockedAdd(v6, 1u);
              }
              else
              {
                _InterlockedDecrement(v6);
              }
              IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(a1 + 8));
              if ( v67 == 1 )
              {
                RaidNotifyPoAboutSpecialDevice(*(_QWORD *)(a1 + 8), *v6);
                if ( (unsigned int)Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v65 )
                  {
                    StorPagingDeviceDumpRegister();
                  }
                }
              }
            }
            if ( v64 && RaidIsUnitControlSupported(a1, 1) )
            {
              LOWORD(v74) = 1;
              v26 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
              WORD4(v74) = *(_WORD *)(a1 + 104);
              BYTE10(v74) = *(_BYTE *)(a1 + 106);
              *(_QWORD *)&v72 = &v74;
              DWORD2(v72) = v67;
              BYTE12(v72) = v65;
              WORD1(v74) = v26;
              DWORD1(v74) = 4;
              IsEnabledDeviceUsageNoInline = Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline();
              v28 = *(int **)(a1 + 24);
              v29 = *v28;
              if ( IsEnabledDeviceUsageNoInline )
              {
                if ( v29 == 1094997074 )
                {
                  v30 = (__int64)(v28 + 94);
                }
                else if ( v29 == 1314275652 )
                {
                  v30 = (__int64)(v28 + 42);
                }
                else
                {
                  v30 = 0LL;
                }
                Status = RaCallMiniportUnitControl(v30, 1LL, (__int64)&v72);
                v31 = v67;
                if ( Status < 0 )
                {
                  if ( v67 == 7 )
                  {
                    if ( v6 )
                    {
                      if ( v65 )
                      {
                        _InterlockedDecrement(v6);
                      }
                      else
                      {
                        _InterlockedAdd(v6, 1u);
                      }
                    }
                    goto LABEL_81;
                  }
                  Status = 0;
                }
              }
              else
              {
                if ( v29 == 1094997074 )
                {
                  v32 = (__int64)(v28 + 94);
                }
                else if ( v29 == 1314275652 )
                {
                  v32 = (__int64)(v28 + 42);
                }
                else
                {
                  v32 = 0LL;
                }
                RaCallMiniportUnitControl(v32, 1LL, (__int64)&v72);
                v31 = v67;
              }
            }
            else
            {
              v31 = v67;
            }
            if ( v31 == 3 )
            {
              v33 = *(_DWORD *)(a1 + 1040);
              if ( v33 == 1 )
              {
                if ( !*(_QWORD *)(v2 + 5080) )
                {
                  *(_QWORD *)(v2 + 5080) = a1;
                  StorUpdateCrashDumpPowerReady(v2);
                }
              }
              else if ( !v33 && a1 == *(_QWORD *)(v2 + 5080) )
              {
                *(_QWORD *)(v2 + 5080) = 0LL;
              }
            }
LABEL_81:
            v34 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v35 = *(_DWORD *)(v34 + *(_QWORD *)(a1 + 40));
            while ( (v35 & 1) == 0 )
            {
              v36 = v35;
              v35 = _InterlockedCompareExchange((volatile signed __int32 *)(v34 + *(_QWORD *)(a1 + 40)), v35 - 2, v35);
              if ( v36 == v35 )
              {
                goto LABEL_86;
              }
            }
            v19 = v8;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
            {
LABEL_39:
              KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
LABEL_86:
              IoFreeIrp(Irp);
              goto LABEL_88;
            }
LABEL_85:
            v8 = v19;
            goto LABEL_86;
        }
        v64 = 1;
        goto LABEL_23;
      }
    }
  }
  Status = -1073741810;
  v8 = (_BYTE **)(a2 + 184);
LABEL_88:
  v37 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = Status;
  if ( v37 )
  {
    goto LABEL_154;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v39 = *v8;
  if ( **v8 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_154;
    }
    v41 = &EventNonReadWriteRequestComplete;
    goto LABEL_153;
  }
  if ( **v8 != 15 )
  {
    if ( **v8 != 27 )
    {
      goto LABEL_154;
    }
    if ( v39[1] == 7 && !*((_DWORD *)v39 + 2) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v40 = *(int **)(a2 + 56);
        if ( v40 )
        {
          v3 = *v40;
        }
        LODWORD(v63) = *(_DWORD *)(a2 + 48);
        LODWORD(v62) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v38, (__int64)v39, &Guid, a2, v62, v63);
      }
      goto LABEL_154;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_154;
    }
    v41 = &EventPnpRequestComplete;
LABEL_153:
    LODWORD(v62) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v38, v41, &Guid, a2, v62);
    goto LABEL_154;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_154;
  }
  v42 = *((_QWORD *)v39 + 1);
  v43 = 0LL;
  v65 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  if ( *(_BYTE *)(v42 + 2) != 40 )
  {
    v56 = *(_BYTE *)(v42 + 72);
    v43 = *(_BYTE **)(v42 + 32);
    v44 = *(_BYTE *)(v42 + 11);
    v55 = *(_BYTE *)(v42 + 4);
    if ( *(_BYTE *)(v42 + 2) )
    {
      goto LABEL_154;
    }
LABEL_128:
    LOBYTE(v38) = v56 - 8;
    if ( (v38 & 0x5D) != 0 )
    {
      goto LABEL_154;
    }
    v57 = *(_BYTE *)(v42 + 3);
    if ( v57 == 1 || !v43 || !v44 )
    {
      goto LABEL_147;
    }
    v58 = *v43 & 0x7F;
    if ( v58 == 114 || v58 == 115 )
    {
      v38 = (unsigned __int64)&v43[v44];
      LOBYTE(v42) = 0;
      if ( (unsigned __int64)(v43 + 8) > v38 )
      {
        goto LABEL_145;
      }
      v46 = v43[2];
      v45 = v43[1] & 0xF;
      v47 = v43[3];
    }
    else
    {
      v38 = (unsigned __int64)&v43[v44];
      LOBYTE(v42) = 0;
      if ( (unsigned __int64)(v43 + 8) > v38 )
      {
        goto LABEL_145;
      }
      v59 = v43 + 13;
      v45 = v43[2] & 0xF;
      v60 = v44;
      if ( (unsigned int)(unsigned __int8)v43[7] + 8 <= v44 )
      {
        v60 = (unsigned __int8)v43[7] + 8;
      }
      v38 = (unsigned __int64)&v43[v60];
      if ( (unsigned __int64)v59 <= v38 )
      {
        v46 = v43[12];
      }
      if ( (unsigned __int64)(v43 + 14) > v38 )
      {
        v47 = 0;
      }
      else
      {
        v47 = *v59;
      }
    }
    v42 = 1LL;
LABEL_145:
    if ( (_BYTE)v42 )
    {
      v48 = 1;
    }
LABEL_147:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v48 )
      {
        v47 = 0;
        v46 = 0;
        v45 = 0;
      }
      LOBYTE(v63) = v57;
      LODWORD(v62) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v38, v42, &Guid, a2, v62, v63, v55, v45, v46, v47, a2);
    }
    goto LABEL_154;
  }
  v49 = 0LL;
  v64 = 0;
  if ( !*(_DWORD *)(v42 + 20) )
  {
    v50 = *(_DWORD *)(v42 + 56);
    v51 = 0LL;
    v67 = 0;
    v70 = v50;
    if ( v50 )
    {
      do
      {
        v38 = *(unsigned int *)(v42 + 4 * v51 + 120);
        if ( (unsigned int)v38 >= 0x80 )
        {
          v52 = *(unsigned int *)(v42 + 16);
          if ( (unsigned int)v38 < (unsigned int)v52 )
          {
            v53 = (unsigned int)v38;
            v54 = *(_DWORD *)(v38 + v42) - 64;
            if ( v54 )
            {
              v38 = (unsigned int)(v54 - 1);
              if ( (_DWORD)v38 )
              {
                if ( (_DWORD)v38 == 1 )
                {
                  v38 = v53 + 40;
                  if ( v53 + 40 <= v52 )
                  {
                    if ( *(_DWORD *)(v53 + v42 + 12) )
                    {
                      v49 = (char *)(v53 + v42 + 32);
                    }
                    v43 = *(_BYTE **)(v53 + v42 + 24);
LABEL_113:
                    v55 = *(_BYTE *)(v53 + v42 + 8);
                    v44 = *(_BYTE *)(v53 + v42 + 9);
                    goto LABEL_122;
                  }
                }
              }
              else
              {
                v38 = v53 + 56;
                if ( v53 + 56 <= v52 )
                {
                  v64 = 1;
                  if ( *(_BYTE *)(v53 + v42 + 10) )
                  {
                    v49 = (char *)(v53 + v42 + 24);
                  }
                  v43 = *(_BYTE **)(v53 + v42 + 16);
                  v44 = *(_BYTE *)(v53 + v42 + 9);
                  v65 = *(_BYTE *)(v53 + v42 + 8);
                }
              }
            }
            else
            {
              v38 = v53 + 40;
              if ( v53 + 40 <= v52 )
              {
                if ( *(_BYTE *)(v53 + v42 + 10) )
                {
                  v49 = (char *)(v53 + v42 + 24);
                }
                v43 = *(_BYTE **)(v53 + v42 + 16);
                goto LABEL_113;
              }
            }
            if ( v64 )
            {
              break;
            }
          }
        }
        v51 = (unsigned int)(v67 + 1);
        v67 = v51;
      }
      while ( (unsigned int)v51 < v70 );
      v55 = v65;
LABEL_122:
      if ( v49 )
      {
        v56 = *v49;
        v48 = 0;
        goto LABEL_128;
      }
    }
  }
LABEL_154:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)Status;
}
