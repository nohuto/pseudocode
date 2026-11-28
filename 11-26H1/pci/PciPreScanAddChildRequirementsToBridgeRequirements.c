/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1400A5238
 * Callers:
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciResourceFromBar @ 0x1400197A0 (PciResourceFromBar.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     WPP_RECORDER_SF_dDDiiiii @ 0x140020B6C (WPP_RECORDER_SF_dDDiiiii.c)
 *     PciRequirementFromBar @ 0x14002534C (PciRequirementFromBar.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciPreScanProbeDeviceBars @ 0x1400A559C (PciPreScanProbeDeviceBars.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1400AA02C (PciPreScanBuildPostVgaDeviceId.c)
 */

char __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *v7; // r14
  __int64 v8; // r10
  _UNKNOWN **v13; // rax
  unsigned int v14; // r12d
  unsigned int v15; // esi
  unsigned int v16; // edx
  int v17; // ecx
  __int64 v18; // r9
  ULONGLONG v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // r8
  unsigned int v22; // edi
  int v24; // [rsp+20h] [rbp-E0h]
  char v25[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v26; // [rsp+74h] [rbp-8Ch]
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  ULONGLONG MaximumAddress; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG MinimumAddress; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h]
  ULONGLONG Start; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-48h]
  __int128 v35; // [rsp+C8h] [rbp-38h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+E0h] [rbp-20h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR v38; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v39[8]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v40[8]; // [rsp+138h] [rbp+38h] BYREF

  v7 = 0LL;
  v8 = a7;
  v28 = a6;
  v31 = a7;
  v36 = 0LL;
  Alignment = 0LL;
  v25[0] = 0;
  Start = 0LL;
  memset(&Descriptor, 0, sizeof(Descriptor));
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  memset(&v38, 0, sizeof(v38));
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v13 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v13) = WPP_RECORDER_SF_DDD(
                      a7,
                      4u,
                      4u,
                      0x17u,
                      (__int64)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
                      a3,
                      a4 & 0x1F,
                      (unsigned __int8)a4 >> 5);
      v8 = v31;
    }
  }
  if ( a5 )
  {
    if ( a5 != 1 )
      return (char)v13;
    v14 = 2;
  }
  else
  {
    v14 = 6;
  }
  *(_QWORD *)&v34 = v14 | 0x1000000000LL;
  *(_QWORD *)&v33 = v39;
  *((_QWORD *)&v33 + 1) = v40;
  *((_QWORD *)&v34 + 1) = a2;
  *(_QWORD *)&v35 = __PAIR64__(a4, a3);
  BYTE8(v35) = a5;
  v36 = v8;
  LODWORD(v13) = PciPreScanProbeDeviceBars(a1, &v33);
  if ( (int)v13 >= 0 )
  {
    v15 = 0;
    v39[v14] = 0;
    do
    {
      v16 = v39[v15 + 1];
      v26 = v15 + 1;
      v17 = v39[v15];
      memset(&Descriptor, 0, sizeof(Descriptor));
      LODWORD(v13) = PciRequirementFromBar(v17, v16, &Descriptor, v25);
      if ( (int)v13 < 0 )
        return (char)v13;
      v19 = 0LL;
      Alignment = 0LL;
      v20 = 0LL;
      if ( Descriptor.Type == 1 )
      {
        v20 = v28 + 176;
      }
      else
      {
        if ( Descriptor.Type != 3 && Descriptor.Type != 7 )
        {
LABEL_24:
          v21 = 0LL;
          MinimumAddress = 0LL;
          MaximumAddress = 0LL;
          goto LABEL_25;
        }
        if ( (Descriptor.Flags & 4) != 0 )
        {
          v20 = v28 + 144;
          if ( a5 == 1 )
          {
            v13 = *(_UNKNOWN ***)(a1 + 104);
            if ( v13 )
              v7 = v13 + 13;
          }
        }
        else
        {
          v20 = v28 + 112;
          if ( a5 == 1 )
          {
            v13 = *(_UNKNOWN ***)(a1 + 104);
            if ( v13 )
              v7 = v13 + 12;
          }
        }
      }
      if ( !v20 )
        goto LABEL_24;
      v13 = (_UNKNOWN **)RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
      v19 = Alignment;
      v21 = (__int64)v13;
LABEL_25:
      if ( v7 )
      {
        *v7 += v21;
        v19 = Alignment;
      }
      v7 = 0LL;
      if ( !v20 )
        goto LABEL_40;
      *(_QWORD *)(v20 + 8) += v21;
      if ( *(_QWORD *)(v20 + 16) < v19 )
        *(_QWORD *)(v20 + 16) = v19;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_dDDiiiii(v31, Descriptor.Type, v21, v18, v24);
      }
      LOBYTE(v13) = Descriptor.Type - 3;
      if ( ((Descriptor.Type - 3) & 0xFB) != 0 || a5 )
      {
LABEL_40:
        v22 = v26;
      }
      else
      {
        v22 = v26;
        memset(&v38, 0, sizeof(v38));
        LODWORD(v13) = PciResourceFromBar(v40[v15], v40[v26], (__int64)&Descriptor, (__int64)&v38);
        if ( (int)v13 >= 0 )
        {
          LOBYTE(v13) = v38.Type - 3;
          if ( ((v38.Type - 3) & 0xFB) == 0 )
          {
            v13 = (_UNKNOWN **)RtlCmDecodeMemIoResource(&v38, &Start);
            if ( (void *)Start <= WPP_MAIN_CB.Queue.Wcb.DeviceContext )
            {
              v13 = (_UNKNOWN **)((char *)v13 + Start - 1);
              if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext <= v13 )
                LOBYTE(v13) = PciPreScanBuildPostVgaDeviceId(a4, a1);
            }
          }
        }
      }
      if ( v25[0] )
        v15 = v22;
      ++v15;
    }
    while ( v15 < v14 );
  }
  return (char)v13;
}
