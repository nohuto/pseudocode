/*
 * XREFs of ndisIfDeleteCompartment
 * Callers:
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisNsiSetAllCompartment@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     memset
 *     NdisIfDeregisterInterface
 *     NdisIfFreeNetLuidIndex
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ld
 *     WPP_RECORDER_SF_Ll
 *     WPP_RECORDER_SF_lq
 */

__int64 __fastcall ndisIfDeleteCompartment(unsigned int a1)
{
  int v2; // edi
  char v3; // bl
  char v4; // r14
  KIRQL v5; // r12
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  __int64 v7; // rdx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v8; // rsi
  unsigned __int16 v9; // r9
  unsigned __int16 v10; // r9
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rdx
  _QWORD *i; // rax
  unsigned __int16 v15; // r9
  __int64 v16; // rcx
  _QWORD *j; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  KIRQL v22; // bl
  __int64 v23; // rcx
  NET_IFTYPE v24; // bx
  __int64 v25; // rdi
  KIRQL v26; // bl
  __int64 v27; // r8
  struct _NDIS_IF_COMPARTMENT_BLOCK **v28; // rdx
  void **v29; // r14
  PVOID *v30; // rbx
  PVOID v31; // rcx
  void **v32; // rax
  KIRQL v33; // al
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  _KEVENT Event; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v38[10]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v39[132]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0;
  memset(v38, 0, 0x48uLL);
  memset(v39, 0, sizeof(v39));
  v3 = 0;
  v4 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x1Cu,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a1);
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlock = ndisIfFindCompartmentBlock(a1);
  v8 = CompartmentBlock;
  if ( !CompartmentBlock )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_7:
      v2 = -1073741072;
      goto LABEL_47;
    }
    v9 = 29;
LABEL_6:
    LODWORD(v36) = a1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v9,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      v36);
    goto LABEL_7;
  }
  if ( *((_DWORD *)CompartmentBlock + 4) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_12:
      v2 = -1073741811;
      goto LABEL_47;
    }
    v10 = 30;
LABEL_11:
    LODWORD(v36) = a1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v10,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      v36);
    goto LABEL_12;
  }
  v11 = *((_DWORD *)CompartmentBlock + 10);
  if ( (v11 & 8) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_7;
    }
    v9 = 31;
    goto LABEL_6;
  }
  if ( (v11 & 0x11) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_12;
    }
    v10 = 32;
    goto LABEL_11;
  }
  if ( (v11 & 2) == 0 )
  {
    v3 = 1;
    *((_DWORD *)CompartmentBlock + 10) = v11 | 2;
  }
  v12 = *((_DWORD *)CompartmentBlock + 12);
  if ( v12 <= 0 )
  {
    v13 = (__int64)v8 + 24;
    for ( i = (_QWORD *)*((_QWORD *)v8 + 3); i != (_QWORD *)v13; i = (_QWORD *)*i )
    {
      if ( i - 2 != *((_QWORD **)v8 + 7) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 34;
LABEL_38:
          WPP_RECORDER_SF_lq(
            WPP_GLOBAL_Control->AutoLogContext,
            v13,
            (__int64)&WPP_RECORDER_INITIALIZED,
            v15,
            MessageGuid);
        }
LABEL_39:
        v2 = -1073741811;
        goto LABEL_45;
      }
    }
    v16 = *((_QWORD *)v8 + 7);
    if ( v16 )
    {
      for ( j = *(_QWORD **)(v16 + 56); j != (_QWORD *)(v16 + 56); j = (_QWORD *)*j )
      {
        v13 = (__int64)(j - 158);
        if ( j - 158 != *((_QWORD **)v8 + 213) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_39;
          }
          v15 = 35;
          goto LABEL_38;
        }
      }
    }
    v18 = *((_DWORD *)v8 + 10);
    if ( (v18 & 0x10) != 0 )
    {
      *((_DWORD *)v8 + 10) = v18 & 0xFFFFFFEF;
      goto LABEL_45;
    }
    *((_DWORD *)v8 + 10) = v18 | 1;
    if ( v16 )
    {
      *(_DWORD *)(v16 + 72) |= 2u;
    }
    v3 = 1;
    goto LABEL_46;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v36) = a1;
    WPP_RECORDER_SF_dd(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      0x16u,
      0x21u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      v36,
      v12);
  }
  v2 = -1073740024;
LABEL_45:
  if ( v3 )
  {
LABEL_46:
    _InterlockedIncrement((volatile signed __int32 *)v8 + 11);
    v4 = 1;
  }
LABEL_47:
  KeReleaseSpinLock(&ndisIfListLock, v5);
  if ( v3 )
  {
    ndisNsiNotifyClientCompartmentChange(v8, 2);
  }
  if ( v4 )
  {
    v22 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    COMPARTMENTBLOCK_DECREMENT_REF(v8);
    KeReleaseSpinLock(&ndisIfListLock, v22);
  }
  if ( v2 < 0 )
  {
    goto LABEL_70;
  }
  v23 = *((_QWORD *)v8 + 213);
  if ( v23 )
  {
    v24 = *(_WORD *)(v23 + 524);
    v25 = (*(_QWORD *)(v23 + 1312) >> 24) & 0xFFFFFFLL;
    NdisIfDeregisterInterface(*(_DWORD *)(v23 + 4));
    v2 = NdisIfFreeNetLuidIndex(v24, v25);
    *((_QWORD *)v8 + 213) = 0LL;
  }
  if ( *((_QWORD *)v8 + 7) )
  {
    LODWORD(v38[3]) = 6;
    v38[2] = &NPI_MS_NDIS_MODULEID;
    LODWORD(v38[8]) = 528;
    v38[5] = (char *)v8 + 80;
    v38[4] = 0x300000002LL;
    v38[7] = v39;
    LODWORD(v38[6]) = 16;
    v39[0] = 34603436;
    v2 = NsiSetAllParametersEx((__int64)v38);
    if ( v2 >= 0 )
    {
      *((_QWORD *)v8 + 7) = 0LL;
      goto LABEL_58;
    }
LABEL_67:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ld(WPP_GLOBAL_Control->AutoLogContext, v19, v20, v21, MessageGuid);
    }
    v33 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    *((_DWORD *)v8 + 10) |= 0x10u;
    KeReleaseSpinLock(&ndisIfListLock, v33);
    goto LABEL_70;
  }
  if ( v2 < 0 )
  {
    goto LABEL_67;
  }
LABEL_58:
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v26 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  *((_QWORD *)v8 + 214) = &Event;
  v27 = *(_QWORD *)v8;
  if ( *(struct _NDIS_IF_COMPARTMENT_BLOCK **)(*(_QWORD *)v8 + 8LL) != v8
    || (v28 = (struct _NDIS_IF_COMPARTMENT_BLOCK **)*((_QWORD *)v8 + 1), *v28 != v8) )
  {
LABEL_66:
    __fastfail(3u);
  }
  *v28 = (struct _NDIS_IF_COMPARTMENT_BLOCK *)v27;
  *(_QWORD *)(v27 + 8) = v28;
  _InterlockedDecrement(&dword_1401256D4);
  COMPARTMENTBLOCK_DECREMENT_REF(v8);
  KeReleaseSpinLock(&ndisIfListLock, v26);
  ndisWaitForKernelObject(&Event);
  *((_QWORD *)v8 + 214) = 0LL;
  v29 = (void **)((char *)v8 + 1728);
  while ( 1 )
  {
    v30 = (PVOID *)*v29;
    if ( *v29 == v29 )
    {
      break;
    }
    ObfDereferenceObject(v30[2]);
    v31 = *v30;
    if ( *((PVOID **)*v30 + 1) != v30 )
    {
      goto LABEL_66;
    }
    v32 = (void **)v30[1];
    if ( *v32 != v30 )
    {
      goto LABEL_66;
    }
    *v32 = v31;
    *((_QWORD *)v31 + 1) = v32;
    --*((_DWORD *)v8 + 430);
    ExFreePoolWithTag(v30, 0);
  }
  ExFreePoolWithTag(v8, 0);
LABEL_70:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Ll(WPP_GLOBAL_Control->AutoLogContext, v19, v20, v21, MessageGuid);
  }
  return (unsigned int)v2;
}
