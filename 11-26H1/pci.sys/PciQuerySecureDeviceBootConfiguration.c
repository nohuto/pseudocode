/*
 * XREFs of PciQuerySecureDeviceBootConfiguration
 * Callers:
 *     PciScanBusCompletion
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDddii
 */

int __fastcall PciQuerySecureDeviceBootConfiguration(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  ULONGLONG v5; // rax
  char v6; // r15
  unsigned int v7; // ebp
  __int64 v8; // rdi
  _BYTE *v9; // r14
  LPGUID MessageGuid; // [rsp+20h] [rbp-F8h]
  int MessageGuida; // [rsp+20h] [rbp-F8h]
  char v13[8]; // [rsp+28h] [rbp-F0h]
  ULONGLONG Start[2]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v15[128]; // [rsp+70h] [rbp-A8h] BYREF

  Start[0] = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x20000000000000uLL);
  memset(v15, 0, 0x78uLL);
  LOBYTE(v2) = *(_BYTE *)(a1 + 32);
  LOBYTE(v3) = *(_BYTE *)(a1 + 36) & 0x1F;
  v4 = *(_DWORD *)(a1 + 36) >> 5;
  LOBYTE(v4) = v4 & 7;
  LODWORD(MessageGuid) = 6;
  LODWORD(v5) = VslGetSecurePciDeviceBootConfiguration(
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL),
                  v2,
                  v3,
                  v4,
                  (__int64)MessageGuid,
                  (__int64)v15);
  if ( (v5 & 0x80000000) == 0LL )
  {
    v6 = 0;
    v7 = 0;
    v8 = a1 + 240;
    v9 = &v15[-a1];
    do
    {
      if ( *(_BYTE *)v8 )
      {
        RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v8, Start);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDddii(
            *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
            3u,
            Start[0],
            0x60u,
            MessageGuida,
            *(_DWORD *)(a1 + 32),
            *(_DWORD *)(a1 + 36) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
        }
      }
      LODWORD(v5) = *(_DWORD *)&v9[v8 - 224];
      *(_OWORD *)v8 = *(_OWORD *)&v9[v8 - 240];
      *(_DWORD *)(v8 + 16) = v5;
      if ( *(_BYTE *)v8 )
      {
        v5 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v8, Start);
        if ( v5 )
        {
          if ( Start[0] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              LODWORD(v5) = WPP_RECORDER_SF_DDDddii(
                              *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                              4u,
                              Start[0],
                              0x61u,
                              MessageGuida,
                              *(_DWORD *)(a1 + 32),
                              *(_DWORD *)(a1 + 36) & 0x1F,
                              (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
            }
            v6 = 1;
          }
        }
      }
      ++v7;
      v8 += 20LL;
    }
    while ( v7 < 6 );
    if ( v6 )
    {
      LODWORD(v5) = 0;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x800000000000uLL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    *(_DWORD *)v13 = *(_DWORD *)(a1 + 32);
    LODWORD(v5) = WPP_RECORDER_SF_DDDD(
                    *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                    3u,
                    2u,
                    0x5Fu,
                    (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                    *(_QWORD *)v13,
                    *(_DWORD *)(a1 + 36) & 0x1F,
                    (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                    v5);
  }
  return v5;
}
