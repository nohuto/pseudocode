/*
 * XREFs of ndisQueryStatisticsOids
 * Callers:
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 * Callees:
 *     ?ndisCheckForHangSupported@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIsSatisfiedByOidGenStatistics@@YAKK@Z
 *     ?ndisQueryDeviceOid@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAU_NDIS_OID_REQUEST@@KPEAXI@Z
 *     ?ndisVerifierInitialization@@YAEXZ
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ndisValidOid
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQueryStatisticsOids(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        SIZE_T NumberOfBytes,
        _DWORD *a7,
        char a8,
        _BYTE *a9)
{
  unsigned int v10; // r13d
  _DWORD *v11; // rdi
  unsigned int v12; // r12d
  int v13; // esi
  unsigned int v14; // r14d
  void *v15; // rcx
  PVOID Pool2; // rax
  unsigned int i; // r15d
  unsigned int v19; // ebx
  _DWORD *v20; // r13
  int v21; // ecx
  struct _NDIS_USER_OPEN_CONTEXT *v22; // r10
  struct _NDIS_MINIPORT_BLOCK *v23; // r8
  _QWORD *v24; // rsi
  unsigned int IsSatisfiedByOidGenStatistics; // eax
  __int64 v26; // r14
  unsigned int v27; // eax
  unsigned int BytesWritten; // ebx
  __int64 v29; // rcx
  int v30; // eax
  int *p_PhysicalMediumType; // rdx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int Flags; // eax
  unsigned int InfoFlags; // edx
  unsigned int PnPFlags; // eax
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // r8
  int v38; // edx
  struct _NDIS_MINIPORT_BLOCK *v39; // rcx
  __int64 v40; // r8
  unsigned __int8 v41; // r9
  unsigned __int64 v42; // rbx
  ULONG TimeIncrement; // eax
  unsigned int v44; // eax
  unsigned int v45; // edx
  unsigned int v46; // ecx
  unsigned int v47; // ebx
  _BYTE *v48; // rcx
  int v49; // [rsp+40h] [rbp-C0h] BYREF
  char v50; // [rsp+44h] [rbp-BCh]
  struct _NDIS_MINIPORT_BLOCK *v51; // [rsp+48h] [rbp-B8h]
  unsigned int v52; // [rsp+50h] [rbp-B0h]
  int v53; // [rsp+54h] [rbp-ACh]
  int v54; // [rsp+58h] [rbp-A8h]
  int v55; // [rsp+5Ch] [rbp-A4h] BYREF
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v57; // [rsp+68h] [rbp-98h]
  unsigned int v58; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h]
  __int64 v62; // [rsp+90h] [rbp-70h]
  _DWORD *v63; // [rsp+98h] [rbp-68h]
  _DWORD *v64; // [rsp+A0h] [rbp-60h]
  __int128 Src; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v66; // [rsp+C0h] [rbp-40h]
  __int128 v67; // [rsp+D0h] [rbp-30h]
  __int128 v68; // [rsp+E0h] [rbp-20h]
  __int128 v69; // [rsp+F0h] [rbp-10h]
  __int128 v70; // [rsp+100h] [rbp+0h]
  __int128 v71; // [rsp+110h] [rbp+10h]
  __int128 v72; // [rsp+120h] [rbp+20h]
  __int128 v73; // [rsp+130h] [rbp+30h]
  __int64 v74; // [rsp+140h] [rbp+40h]
  struct _NDIS_OID_REQUEST v75; // [rsp+150h] [rbp+50h] BYREF

  v10 = a4;
  v11 = a5;
  v12 = NumberOfBytes;
  v61 = a3;
  v62 = a2;
  v51 = a1;
  v64 = a7;
  v57 = a9;
  v58 = a4;
  memset(&v75, 0, 0xF8uLL);
  v54 = 0;
  v74 = 0LL;
  v13 = 0;
  P = 0LL;
  v55 = 0;
  v60 = 0LL;
  v49 = 0;
  v50 = 0;
  Src = 0LL;
  PhysicalMediumType = NdisPhysicalMediumUnspecified;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_a48ea93cdc4f3f22353657f4d507625f_Traceguids,
      a1);
  }
  *a7 = 0;
  v53 = 0;
  if ( a8 )
  {
    v14 = 12;
    v15 = a5;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'maDN');
    P = Pool2;
    if ( !Pool2 )
    {
      *a9 = 0;
      return 3221225626LL;
    }
    v14 = 8;
    v15 = Pool2;
  }
  v52 = v14;
  memset(v15, 0, (unsigned int)NumberOfBytes);
  for ( i = 0; ; ++i )
  {
    v63 = v11;
    if ( i >= v10 )
    {
      break;
    }
    memset(&v75, 0, 0xF8uLL);
    if ( v12 < v14 + 4 )
    {
      v48 = v57;
      v47 = -1073676268;
      v23 = v51;
      *v57 = 0;
      goto LABEL_122;
    }
    v19 = *(_DWORD *)(v61 + 4LL * i);
    v20 = (_DWORD *)(v61 + 4LL * i);
    if ( (v19 & 0xFF000000) == 0x80000000 )
    {
      v19 &= ~0x80000000;
    }
    if ( v19 != 65796 )
    {
      if ( v19 - 131603 > 5 || (v21 = 55, !_bittest(&v21, v19 - 131603)) )
      {
        if ( v19 != 66050 && v19 != 0xFFFFFF && v19 != -50265850 )
        {
          if ( !ndisValidOid(v62, v19) )
          {
            goto LABEL_116;
          }
          v23 = v51;
          if ( v19 == 16843010 )
          {
            if ( v51->MediaType == NdisMediumWan )
            {
              v19 = 67174658;
            }
          }
          else if ( v19 == 16843009 && v51->MediaType == NdisMediumWan )
          {
            v19 = 67174657;
          }
          if ( (v51->PnPFlags & 0x800) != 0 )
          {
            v47 = -1073676282;
            goto LABEL_121;
          }
          if ( a8 )
          {
            v24 = (_QWORD *)((char *)v11 + v14);
          }
          else
          {
            v24 = P;
          }
          if ( v51->MajorNdisVersion >= 6u )
          {
            IsSatisfiedByOidGenStatistics = ndisIsSatisfiedByOidGenStatistics(v19);
            v26 = IsSatisfiedByOidGenStatistics;
            if ( IsSatisfiedByOidGenStatistics || v19 == 131334 )
            {
              if ( v50 )
              {
                goto LABEL_36;
              }
              v74 = 0LL;
              Src = 0LL;
              v66 = 0LL;
              v67 = 0LL;
              v68 = 0LL;
              v69 = 0LL;
              v70 = 0LL;
              v71 = 0LL;
              v72 = 0LL;
              v73 = 0LL;
              v53 = ndisQueryDeviceOid(v22, &v75, 0x20106u, &Src, 0x98u);
              if ( v53 )
              {
LABEL_39:
                v14 = v52;
                BytesWritten = 0;
              }
              else
              {
                v50 = 1;
LABEL_36:
                v27 = v12 - v52;
                if ( v19 == 131334 )
                {
                  if ( v27 < 0x98 )
                  {
                    v53 = -1073676268;
                    goto LABEL_39;
                  }
                  memmove(v24, &Src, 0x98uLL);
                  v14 = v52;
                  BytesWritten = 152;
                }
                else if ( v27 >= 8 )
                {
                  v29 = *(_QWORD *)((char *)&Src + v26);
                  BytesWritten = 8;
                  v14 = v52;
                  *v24 = v29;
                }
                else
                {
                  v14 = v52;
                  BytesWritten = 0;
                  v53 = -1073676268;
                }
              }
LABEL_47:
              p_PhysicalMediumType = 0LL;
              if ( !a8 )
              {
                p_PhysicalMediumType = (int *)v24;
              }
              v13 = v54;
              if ( v53 )
              {
                break;
              }
              if ( !BytesWritten )
              {
                goto LABEL_109;
              }
              v23 = v51;
              goto LABEL_96;
            }
            v14 = v52;
          }
          v30 = ndisQueryDeviceOid(v22, &v75, v19, v24, v12 - v14);
          BytesWritten = 0;
          v53 = v30;
          if ( !v30 )
          {
            BytesWritten = v75.DATA.QUERY_INFORMATION.BytesWritten;
          }
          goto LABEL_47;
        }
      }
    }
    v53 = 0;
    if ( v19 == 66050 )
    {
      v23 = v51;
      PhysicalMediumType = v51->PhysicalMediumType;
      if ( PhysicalMediumType == NdisPhysicalMedium802_3 )
      {
        PhysicalMediumType = NdisPhysicalMediumUnspecified;
      }
      p_PhysicalMediumType = (int *)&PhysicalMediumType;
      goto LABEL_106;
    }
    if ( v19 == 131605 )
    {
      v23 = v51;
      p_PhysicalMediumType = &v55;
      v55 = v51->MediaSenseDisconnectCount + (v51->MediaSenseConnectCount << 16);
      goto LABEL_106;
    }
    if ( v19 > 0x20217 )
    {
      if ( v19 == 0xFFFFFF )
      {
        v42 = SharedUserData.TickCountQuad - v51->StartTicks.QuadPart;
        TimeIncrement = KeQueryTimeIncrement();
        v23 = v51;
        v60 = (__int64)(v42 * TimeIncrement) / 10000000;
        p_PhysicalMediumType = (int *)&v60;
LABEL_106:
        BytesWritten = 4;
LABEL_107:
        if ( BytesWritten > v12 - v14 )
        {
          v47 = -1073676268;
          goto LABEL_121;
        }
        memmove((char *)v11 + v14, p_PhysicalMediumType, BytesWritten);
        goto LABEL_109;
      }
      if ( v19 == 131608 )
      {
        BytesWritten = 4;
        ndisFlags = *(_DWORD *)((char *)v11 + v14);
        ndisVerifierInitialization();
        if ( (ndisFlags & 4) == 0 )
        {
          ndisVerifierLevel &= ~4u;
        }
        v75.DATA.QUERY_INFORMATION.BytesWritten = 4;
        goto LABEL_109;
      }
      if ( v19 != -50265850 )
      {
        goto LABEL_116;
      }
      v23 = v51;
      p_PhysicalMediumType = (int *)&v51->WakeUpEnable;
    }
    else
    {
      if ( v19 == 131607 )
      {
        Flags = v51->Flags;
        InfoFlags = v51->InfoFlags;
        v49 = InfoFlags;
        if ( (Flags & 0x10) != 0 )
        {
          InfoFlags |= 0x1000000u;
          v49 = InfoFlags;
        }
        if ( (v51->Flags & 0x20000) != 0 )
        {
          InfoFlags |= 0x400u;
          v49 = InfoFlags;
        }
        if ( (v51->Flags & 0x4000000) != 0 )
        {
          InfoFlags |= 0x2000u;
          v49 = InfoFlags;
        }
        PnPFlags = v51->PnPFlags;
        if ( (PnPFlags & 1) != 0 )
        {
          InfoFlags |= 0x8000u;
          v49 = InfoFlags;
        }
        if ( (PnPFlags & 0x1000) != 0 )
        {
          InfoFlags |= 0x40000u;
          v49 = InfoFlags;
        }
        if ( (PnPFlags & 0x2000) != 0 )
        {
          InfoFlags |= 0x80000u;
          v49 = InfoFlags;
        }
        if ( (PnPFlags & 0x200000) != 0 )
        {
          InfoFlags |= 0x400000u;
          v49 = InfoFlags;
        }
        if ( (PnPFlags & 0x400000) != 0 )
        {
          InfoFlags |= 2u;
          v49 = InfoFlags;
        }
        if ( v51->PagingPathCount > 0 )
        {
          InfoFlags |= 0x40000000u;
          v49 = InfoFlags;
        }
        DriverHandle = v51->DriverHandle;
        if ( v51->MajorNdisVersion >= 6u )
        {
          if ( DriverHandle->MiniportDriverCharacteristics.CancelSendHandler )
          {
            goto LABEL_84;
          }
        }
        else if ( DriverHandle->MiniportCharacteristics.CancelSendPacketsHandler )
        {
LABEL_84:
          v49 = InfoFlags | 0x800000;
        }
        if ( ndisCheckForHangSupported(v51) )
        {
          v38 |= 0x80u;
          v49 = v38;
        }
        if ( v41 >= 6u && *(_QWORD *)(v40 + 216) )
        {
          v49 = v38 | 8;
        }
        p_PhysicalMediumType = &v49;
        v23 = v39;
        goto LABEL_106;
      }
      v32 = v19 - 65796;
      if ( v32 )
      {
        v33 = v32 - 65807;
        if ( v33 )
        {
          if ( v33 != 1 )
          {
            goto LABEL_116;
          }
          v23 = v51;
          p_PhysicalMediumType = &v55;
          v55 = v51->InternalResetCount + v51->MiniportResetCount;
          goto LABEL_106;
        }
        v23 = v51;
        p_PhysicalMediumType = (int *)&v51->InitTimeMs;
      }
      else
      {
        v23 = v51;
        p_PhysicalMediumType = (int *)&v51->MediaType;
      }
    }
    BytesWritten = 4;
LABEL_96:
    if ( p_PhysicalMediumType )
    {
      goto LABEL_107;
    }
LABEL_109:
    v44 = BytesWritten + v14;
    *v11 = *v20;
    v11[1] = BytesWritten;
    if ( a8 )
    {
      v45 = (v44 + 7) & 0xFFFFFFF8;
      if ( v12 - v14 - 4 >= v45 )
      {
        v12 -= v45;
        v44 = (v44 + 7) & 0xFFFFFFF8;
        v46 = v45;
      }
      else
      {
        v12 -= v44;
        v45 = BytesWritten + v14;
        v46 = BytesWritten + v14;
      }
      v11[2] = v44;
      v13 += v45;
      v11 = (_DWORD *)((char *)v63 + v46);
    }
    else
    {
      v12 -= v44;
      v11 = (_DWORD *)((char *)v11 + v44);
      v13 += v44;
    }
    v54 = v13;
LABEL_116:
    v10 = v58;
  }
  v23 = v51;
  v47 = v53;
LABEL_121:
  v48 = v57;
LABEL_122:
  *v64 = v13;
  if ( *v48 && v47 == -1073741637 )
  {
    v47 = 0;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    v23 = v51;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xEu,
      (LPGUID)&WPP_a48ea93cdc4f3f22353657f4d507625f_Traceguids,
      v23,
      v47);
  }
  return v47;
}
